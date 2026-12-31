USE QuanLyDeTai

-- PHUCAP of DETAI

SELECT TOP 1 WITH TIES gvcm.MAGV, gvcm.HOTEN
FROM GIAOVIEN gv
JOIN THAMGIADT tg ON tg.MAGV = gv.MAGV
JOIN DETAI dt ON dt.MADT = tg.MADT
JOIN GIAOVIEN gvcm ON gvcm.MAGV = gv.GVQLCM
WHERE dt.MACD = 'NCPT'
GROUP BY gv.MAGV, gv.HOTEN, gvcm.MAGV, gvcm.HOTEN
ORDER BY SUM(tg.PHUCAP) DESC

-- teacher = topic led by HH / topic
SELECT gv.MAGV, gv.HOTEN, gvbm.HOTEN
FROM GIAOVIEN gv
JOIN BOMON bm2 ON bm2.MABM = gv.MABM
JOIN GIAOVIEN gvbm ON bm2.TRUONGBM = gvbm.MAGV
WHERE NOT EXISTS (
	SELECT dt.MADT
	FROM DETAI dt, BOMON bm
	WHERE bm.MABM = 'HTTT'
		AND dt.GVCNDT = bm.TRUONGBM

	EXCEPT

	SELECT tg.MADT
	FROM THAMGIADT tg
	WHERE tg.MAGV = gv.MAGV
)

SELECT * FROM THAMGIADT

-- detai = (felamle ..) / (teacher in detai)

SELECT gv2.MAGV, gv2.HOTEN
FROM DETAI dt
JOIN GIAOVIEN gv1 ON gv1.MAGV = dt.GVCNDT
JOIN BOMON bm1 ON bm1.MABM = gv1.MABM
JOIN KHOA k ON k.MAKHOA = bm1.MAKHOA
JOIN GIAOVIEN gv2 ON gv2.MAGV = k.TRUONGKHOA
WHERE NOT EXISTS (
	SELECT gv.MAGV
	FROM GIAOVIEN gv
	JOIN BOMON bm ON bm.MABM = gv.MABM
	WHERE bm.MAKHOA = 'CNTT' 
		AND gv.PHAI = N'Nữ'
		AND DATEDIFF(YEAR, gv.NGSINH, GETDATE()) > 45

	EXCEPT

	SELECT tg.MAGV
	FROM THAMGIADT tg
	WHERE tg.MADT = dt.MADT
)

GO
CREATE PROCEDURE sp_AssignProject_24127044
@magv char(3),
@madt char(3),
@stt int, 
@phucap float
AS
BEGIN
--CHECK EXXISTS
	IF NOT EXISTS (SELECT 1 FROM GIAOVIEN gv WHERE gv.MAGV = @magv)
	BEGIN
		PRINT N'Giáo viên không tồn tại'
		RETURN
	END

		IF NOT EXISTS (SELECT 1 FROM DETAI dt WHERE dt.MADT = @madt)
	BEGIN
		PRINT N'Đề tài không tồn tại'ư
		RETURN
	END
-- CECK BUGET
	IF @phucap > 0.2*(SELECT dt.KINHPHI FROM DETAI dt WHERE dt.MADT = @madt) 
	BEGIN
		PRINT N'Phu cấp cao hơn 20%'
		RETURN
	END

	IF (SELECT gv.LUONG FROM GIAOVIEN gv WHERE gv.MAGV = @magv) > 2500
		AND (SELECT COUNT(tg.madt) FROM THAMGIADT tg
			WHERE tg.MAGV = @magv
			GROUP BY tg.MAGV) > 2
	BEGIN
		PRINT N'Lương cao làm nhiều'
		RETURN
	END

	IF EXISTS(SELECT 1 FROM THAMGIADT tg
			JOIN DETAI dt ON tg.MADT = dt.MADT
			WHERE dt.MADT = @madt
				AND tg.MAGV = dt.GVCNDT
				AND @phucap > tg.PHUCAP)
	BEGIN
		PRINT N'Cao hơn sếp không đc'
		RETURN 
	END
		
	INSERT INTO THAMGIADT
	VALUES (@magv, @madt, @stt, @phucap, NULL)
	RETURN 1

END
GO

EXEC sp_AssignProject_24127044 '009', '001', 4, 1.0
SELECT * FROM THAMGIADT

GO
ALTER PROCEDURE sp_FacultyAnalytics_24127044
@makhoa varchar(4)
AS
BEGIN
	DECLARE @tenkhoa nvarchar(100),
		@magv char(3), @hoten nvarchar(40),
		@sumKinhPhi float,
		@avgLuong float,
		@most nvarchar(40)

	SELECT @magv = gv.MAGV, @hoten = gv.HOTEN, @tenkhoa = k.TENKHOA
	FROM KHOA k
	JOIN GIAOVIEN gv ON gv.MAGV = k.TRUONGKHOA
	WHERE k.MAKHOA = @makhoa

	SELECT @sumKinhPhi = SUM(dt.KINHPHI)
	FROM DETAI dt
	JOIN GIAOVIEN gvql ON gvql.MAGV = dt.GVCNDT
	JOIN BOMON bm ON bm.MABM = gvql.MABM
	JOIN KHOA k ON bm.MAKHOA = k.MAKHOA
	WHERE k.MAKHOA = @makhoa
	
	SELECT @avgLuong = AVG(gv.LUONG)
	FROM GIAOVIEN gv
	JOIN BOMON bm ON bm.MABM = gv.MABM
	JOIN KHOA k ON k.MAKHOA = bm.MAKHOA
	WHERE k.MAKHOA = @makhoa

	SELECT TOP 1 @most = bm.TENBM
	FROM BOMON bm
	JOIN GIAOVIEN gv ON gv.MABM = bm.MABM
	JOIN THAMGIADT tg ON tg.MAGV = gv.MAGV
	WHERE bm.MAKHOA = @makhoa
	  AND tg.KETQUA = N'Đạt'
	GROUP BY bm.MABM, bm.TENBM
	ORDER BY COUNT(*) DESC, bm.TENBM ASC

	PRINT 'FACULTY PERFORMANCE:' + isNUll(@makhoa, ' ') + '-' + isNUll(@tenkhoa, ' ')
	PRINT 'DEAN: ' + isNUll(@magv, ' ') + '-' + isNUll(@hoten, ' ')
	PRINT 'Total Research Funds:' + CAST(isNUll(@sumKinhPhi, ' ') AS NVARCHAR(200))
	PRINT 'Average Teacher Salary:' + CAST(isNULL(@avgLuong, ' ') AS NVARCHAR(200))
	PRINT 'Most Productive Dept:' + isNULL(@most, ' ')

END

GO
EXEC sp_FacultyAnalytics_24127044 'CNTT'