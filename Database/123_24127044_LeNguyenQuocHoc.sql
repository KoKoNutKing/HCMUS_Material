use QuanLyDeTai

-- gvql of nhieu detai thuoc giao duc
SELECT gv.MAGV, gv.HOTEN
FROM GIAOVIEN gv
JOIN GIAOVIEN gv2 on gv.MAGV = gv2.GVQLCM
JOIN THAMGIADT tg on gv2.MAGV = tg.MAGV
JOIN DETAI dt on dt.MADT = tg.MADT
JOIN CHUDE cd on cd.MACD = dt.MACD
WHERE cd.TENCD = N'Quản lý giáo dục'
GROUP BY tg.MAGV, gv.MAGV, gv.HOTEN
HAVING COUNT(tg.MAGV) >= ALL (
	SELECT COUNT(tg1.MAGV)
	FROM THAMGIADT tg1
	JOIN DETAI dt1 on dt1.MADT = tg1.MADT
	JOIN CHUDE cd1 on cd1.MACD = dt1.MACD
	WHERE cd1.TENCD = N'Quản lý giáo dục'
	GROUP BY tg1.MAGV)



-- GIAOVIEN: công việc đạt - công việc tham gia
SELECT gv.MAGV, gv.HOTEN, gvbm.HOTEN
FROM GIAOVIEN gv
JOIN BOMON bm ON bm.MABM = gv.MABM
JOIN GIAOVIEN gvbm ON gvbm.MAGV = bm.TRUONGBM
WHERE NOT EXISTS (
	SELECT 1
	FROM THAMGIADT tg
	WHERE tg.KETQUA is NULL AND tg.MAGV = gv.MAGV
) AND gv.MAGV IN (
	SELECT tg.MAGV FROM THAMGIADT tg
)

-- 3
-- DETAI: (GV NG and 30) - (GV in DT)
SELECT gvt.MAGv, gvt.HOTEN
FROM DETAI dt
JOIN GIAOVIEN gv ON gv.MAGV = dt.GVCNDT
JOIN BOMON bm ON bm.MABM = gv.MABM
JOIN KHOA k ON k.MAKHOA = bm.MAKHOA
JOIN GIAOVIEN gvt ON gvt.MAGV = k.TRUONGKHOA
WHERE NOT EXISTS (
	SELECT gv.MAGV
	FROM GIAOVIEN gv
	WHERE gv.HOTEN LIKE N'Nguyễn%' AND DATEDIFF(YEAR, gv.NGSINH, GETDATE()) > 30

	EXCEPT

	SELECT tg2.MAGV
	FROM THAMGIADT tg2 
	WHERE tg2.MADT = dt.MADT
)


ALTER PROCEDURE sp_ThemPC_24127044
@magv char(3), 
@madt char(3),
@stt int,
@phucap float
AS
BEGIN
	IF NOT EXISTS (
		SELECT gv.MAGV
		FROM GIAOVIEN gv
		WHERE gv.MAGV = @magv
	)
	BEGIN
		PRINT 'no giaovien'
		RETURN 
	END

	IF NOT EXISTS (
		SELECT dt.MADT
		FROM DETAI dt
		WHERE dt.MADT = @madt
	)
	BEGIN
		PRINT 'no detai'
		RETURN 
	END

	IF @phucap <= 0
	BEGIN
		print 'phu cap phai > 0'
		return
	END

	if (SELECT COUNT(*) FROM THAMGIADT WHERE MAGV = @magv AND MADT = @madt) >= 3
	BEGIN
		print N'quá tải công việc'
		return
	END

	DECLARE @matbm char(3), @matk char(3)
	-- Lấy mã tbm
	SELECT @matbm = bm.TRUONGBM 
    FROM GIAOVIEN gv JOIN BOMON bm ON gv.MABM = bm.MABM 
    WHERE gv.MAGV = @magv

    -- Lấy mã TK
    SELECT @matk = k.TRUONGKHOA 
    FROM GIAOVIEN gv JOIN BOMON bm ON gv.MABM = bm.MABM JOIN KHOA k ON bm.MAKHOA = k.MAKHOA
    WHERE gv.MAGV = @magv

	IF EXISTS (SELECT tg.PHUCAP
		FROM THAMGIADT tg
		WHERE tg.MADT = @madt and tg.MAGV = @matk AND tg.PHUCAP < @phucap)
		BEGIN
			print N'giàu hơn sếp khoa'
			RETURN
		END

	IF EXISTS (SELECT 1
		FROM THAMGIADT tg
		WHERE tg.MADT = @madt and tg.MAGV = @matbm and tg.PHUCAP < @phucap)
		BEGIN
			print N'giàu hơn sếp bomon'
			RETURN
		END

	INSERT INTO THAMGIADT(MAGV, MADT, STT, PHUCAP)
	VALUES (@magv, @madt, @stt, @phucap)
END

EXEC sp_ThemPC_24127044 '003', '001', 1, 1.0

SELECT * FROM THAMGIADT