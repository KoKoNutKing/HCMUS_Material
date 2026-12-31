-- 1 - NULL - 24127044 - Lê Nguyễn Quốc Học

use QuanLyDeTai

--1--
SELECT DISTINCT dt.MADT, dt.TENDT
FROM DETAI dt
JOIN GIAOVIEN gv ON gv.MAGV = dt.GVCNDT
JOIN GV_DT dthoai ON dthoai.MAGV = gv.MAGV
GROUP BY gv.MAGV, dt.MADT, dt.TENDT
HAVING COUNT(dthoai.DIENTHOAI) >= 2

--2--
SELECT k.MAKHOA, k.TENKHOA,COUNT(dt.MADT) as SLG, MAX(dt.KINHPHI) as KPTD, MIN(dt.KINHPHI) as KPTT
FROM KHOA k
LEFT JOIN BOMON bm ON bm.MAKHOA = k.MAKHOA
LEFT JOIN GIAOVIEN gv ON gv.MABM = bm.MABM
LEFT JOIN DETAI dt ON dt.GVCNDT = gv.MAGV
GROUP BY k.MAKHOA, k.TENKHOA

--3--
SELECT gv.MAGV, gv.HOTEN
FROM GIAOVIEN gv
WHERE NOT EXISTS (
	SELECT tg.MADT
	FROM THAMGIADT tg
	WHERE tg.MAGV = gv.MAGV

	EXCEPT 

	SELECT dt.MADT
	FROM DETAI dt
	JOIN CHUDE cd ON cd.MACD = dt.MACD
	WHERE cd.TENCD = N'Nghiên cứu phát triển'
		AND dt.KINHPHI >= 200
) AND EXISTS (
	SELECT 1
	FROM THAMGIADT tg2
	WHERE tg2.MAGV = gv.MAGV
)

--4--
ALTER TABLE DETAI
ADD KETQUA nvarchar(15)

--5--
GO
CREATE PROCEDURE sp_DanhGia_Detai
@madt char(003)
AS
BEGIN
	IF NOT EXISTS (SELECT 1 FROM DETAI dt WHERE dt.MADT = @madt)
	BEGIN
		raiserror(N'Đề Tài không tồn tại', 16, 1)
		RETURN
	END

	DECLARE @tgDat int, @tgAll int

	SELECT @tgDat = COUNT(tg.MAGV)
	FROM DETAI dt
	JOIN THAMGIADT tg ON tg.MADT = dt.MADT
	WHERE dt.MADT = @madt
	AND tg.KETQUA = N'ĐẠT'

	SELECT @tgAll = COUNT(tg.MAGV)
	FROM DETAI dt
	JOIN THAMGIADT tg ON tg.MADT = dt.MADT
	WHERE dt.MADT = @madt

	DEclare @ketqua nvarchar(15)
	set @ketqua = N'CHƯA ĐẠT'



	IF (@tgAll != 0) AND (@tgDat*1.0 / @tgAll) >= 0.9
	BEGIN
		set @ketqua = N'Đạt'
	END

	UPDATE DETAI
	SET KETQUA = @ketqua
	WHERE MADT = @madt
	PRINT N'Đánh giá thành công, ' + @ketqua

	RETURN
END

GO
EXEC sp_DanhGia_Detai '003'


