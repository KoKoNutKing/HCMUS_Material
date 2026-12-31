use QuanLyDeTai
SELECT gv.HOTEN, gv.LUONG
FROM GIAOVIEN gv
WHERE gv.PHAI = 'Nam' AND gv.MABM = 'HTTT'


--Question 1.2: Find all topics (TENDT) belonging to the 'Education Management' (QLGD) category that have a budget (KINHPHI) greater than 50.
SELECT dt.TENDT
FROM DETAI dt
WHERE dt.MACD = 'QLGD' AND dt.KINHPHI > 50

--Question 1.3: Display the names of all relatives (TEN) of the teacher named 'Nguyễn Hoài An'.
SELECT nt.TEN
FROM GIAOVIEN gv
JOIN NGUOITHAN nt ON nt.MAGV = gv.MAGV
WHERE gv.HOTEN = N'Nguyễn Hoài An'

--Question 2.1 (Exam-like): Provide the ID (MAGV) and Name (HOTEN) of the manager (GVQLCM) for the teacher 
--who has participated in the highest number of topics in the 'NCPT' (Research & Development) category.

SELECT TOP 1 WITH TIES gvqm.MAGV, gvqm.HOTEN
FROM GIAOVIEN gv
LEFT JOIN THAMGIADT tg ON tg.MAGV = gv.MAGV
LEFT JOIN DETAI dt ON dt.MADT = tg.MADT
JOIN GIAOVIEN gvqm ON gvqm.MAGV = gv.GVQLCM
WHERE dt.MACD = 'UDCN'
GROUP BY gv.MAGV, gvqm.MAGV, gvqm.HOTEN
ORDER BY COUNT(gv.MAGV) DESC

-- Question 2.2: For each department (BOMON), 
--list the department name and the total number of teachers working there.
SELECT bm.TENBM, COUNT(gv.MAGV) as 'Num of Teacher'
FROM BOMON bm
LEFT JOIN GIAOVIEN gv ON bm.MABM = gv.MABM
GROUP BY bm.TENBM

--Question 2.3: Find the IDs and Names of teachers whose salary 
-- is higher than the average salary of their own department.
SELECT gv.MAGV, gv.HOTEN, gv.MABM
FROM GIAOVIEN gv
WHERE gv.LUONG >= (
	SELECT AVG(gv2.LUONG) 
	FROM GIAOVIEN gv2
	WHERE gv2.MABM = gv.MABM
)

-- Question 3.1 (Exam-like): Identify the ID and Name of teachers 
-- whose every assigned task (THAMGIADT.KETQUA) has been marked as 'Đạt' (Passed).
-- teacher ddajt = (teacher, dt) / (dt maf gv dat)
SELECT gv.MAGV, gv.HOTEN
FROM GIAOVIEN gv
WHERE NOT EXISTS (
	SELECT tg2.MADT
	FROM THAMGIADT tg2
	WHERE tg2.MAGV = gv.MAGV
	
	EXCEPT
	
	SELECT tg.MADT
	FROM THAMGIADT tg
	WHERE tg.MAGV = gv.MAGV
	AND tg.KETQUA = N'Đạt'

) AND EXISTS (SELECT 1 FROM THAMGIADT tg3 WHERE tg3.MAGV = gv.MAGV)

-- Question 3.2 (The "Stanford" Challenge): 
-- Find the Faculty Head (TRUONGKHOA) of the teacher 
-- who leads a topic that all female teachers in the 'HTTT' department participated in.

-- detai = (detai, nu) / nu in HTTT => not exits(gv in dt - nu in httt)

SELECT dt.MADT
FROM DETAI dt
JOIN GIAOVIEN gvt ON gvt.MAGV = dt.GVCNDT
JOIN BOMON bm ON bm.MABM = gvt.MABM
JOIN KHOA k ON k.MAKHOA = bm.MAKHOA
JOIN GIAOVIEN gvk ON gvk.MAGV = k.TRUONGKHOA
WHERE NOT EXISTS (


	SELECT gv.MAGV
	FROM GIAOVIEN gv
	WHERE gv.PHAI = N'Nữ'
	AND gv.MABM = 'HTTT'

	EXCEPT

	SELECT tg.MAGV
	FROM THAMGIADT tg
	WHERe tg.MADT = dt.MADT

)

-- Question 3.3: List the names of teachers 
-- who have participated in all topics managed by the 'University' level (CAPQL = 'Trường').

--gv = (all - topic Tr)
SELECT gv.MAGV, gv.HOTEN
FROM GIAOVIEN gv
WHERE NOT EXISTS (
	SELECT dt.MADT
	FROM DETAI dt
	WHERE dt.CAPQL = N'Trường'
	
	EXCEPT

	SELECT tg.MADT
	FROM THAMGIADT tg
	WHERE tg.MAGV =gv.MAGV

)

-- Q4.1
GO
CREATE PROCEDURE sp_AssignMentor_24127044
@magv char(3),
@gvqlcm char(3)
AS
BEGIN
	--exists check
	IF NOT EXISTS (
		SELECT 1 FROM GIAOVIEN gv WHERE gv.MAGV = @magv)
	BEGIN
		PRINT N'MAGV not exits'
		Return
	END

	IF NOT EXISTS (
		SELECT 1 FROM GIAOVIEN gv WHERE gv.MAGV = @gvqlcm)
	BEGIN
		PRINT N'gvqlcm not exits'
		Return
	END

	--
	IF (SELECT gv.MABM FROM GIAOVIEN gv WHERE gv.MAGV = @magv) != 
		(SELECT gv2.MABM FROM GIAOVIEN gv2 WHERE gv2.MAGV = @gvqlcm)
	BEGIN
		PRINT 'Khac Bo mon'
		RETURN
	END

	IF (SELECT gv.LUONG FROM GIAOVIEN gv WHERE gv.MAGV = @magv) >
		(SELECT gv2.LUONG FROM GIAOVIEN gv2 WHERE gv2.MAGV = @gvqlcm)
	BEGIN
		PRINT 'Luong cao hon sep'
		RETURN
	END

	IF (SELECT COUNT(gv.MAGV) FROM GIAOVIEN gv
		WHERE gv.GVQLCM = @gvqlcm
		GROUP BY gv.GVQLCM) >= 3
	BEGIN
		print 'Mentor overload'
		return
	end

	update GIAOVIEN
	SET GVQLCM = @gvqlcm 
	where MAGV = @magv


END

SELECT * FROM GIAOVIEN
EXEC sp_AssignMentor_24127044 '010', '008'

--Question 5
GO
ALTER PROCEDURE sp_DeptReport_24127044
@mabm varchar(4)
AS
BEGIN
	DECLARE @tenbm varchar(100), @tenk nvarchar(50),
			@tentk nvarchar(50), @date DATE, 
			@staffcnt int,	@avgsalary float,
			@tenMostActive nvarchar(50)

	SELECT	@tenbm = bm.TENBM,
			@tenk = k.TENKHOA,
			@tentk = tbm.HOTEN,
			@date = k.NGAYNHANCHUC

	FROM BOMON bm 
	JOIN KHOA k ON k.MAKHOA = bm.MAKHOA
	LEFT JOIN GIAOVIEN tbm ON tbm.MAGV = bm.TRUONGBM
	WHERE bm.MABM = @mabm
	
	SELECT @staffcnt = COUNT(gv.MAGV),@avgsalary = AVG(gv.LUONG) 
	FROM GIAOVIEN gv
	JOIN BOMON bm ON bm.MABM = gv.MABM
	WHERe bm.MABM = @mabm

	SELECT TOP 1 @tenMostActive = gv.HOTEN
	FROM GIAOVIEN gv
	JOIN THAMGIADT tg ON tg.MAGV = gv.MAGV
	WHERE gv.MABM = @mabm
		AND tg.KETQUA = N'Đạt'
	GROUP BY gv.MAGV, gv.HOTEN
	ORDER BY COUNT(tg.MADT) DESC

	PRINT N'DEPARTMENT SUMMARY: ' + @tenbm
    PRINT N'* Belongs to Faculty: ' + ISNULL(@tenk, N'')
    PRINT N'* Head of Dept: ' + ISNULL(@tentk, N'') 
        + N' (Appointed on: ' + ISNULL(CONVERT(NVARCHAR(20), @date, 103), N'') + N')'
    PRINT N'* Staff Count: ' + CAST(ISNULL(@staffcnt, 0) AS NVARCHAR(20))
    PRINT N'* Average Salary: ' + CAST(ISNULL(@avgsalary, 0) AS NVARCHAR(30))
    PRINT N'* Most Active Teacher: ' + ISNULL(@tenMostActive, N'')
END

SELECT * FROM BOMON
EXEC sp_DeptReport_24127044 'HTTT'

GO
ALTER PROCEDURE sp_DeptReport_24127044
    @mabm VARCHAR(4)
AS
BEGIN
    DECLARE @tenbm NVARCHAR(100),
            @tenk NVARCHAR(100),
            @tentk NVARCHAR(100),
            @date DATE,
            @staffcnt INT,
            @avgsalary FLOAT,
            @tenMostActive NVARCHAR(100)

    SELECT  @tenbm = bm.TENBM,
            @tenk = k.TENKHOA,
            @tentk = tbm.HOTEN,
            @date = bm.NGAYNHANCHUC
    FROM BOMON bm 
    JOIN KHOA k ON k.MAKHOA = bm.MAKHOA
    JOIN GIAOVIEN tbm ON tbm.MAGV = bm.TRUONGBM
    WHERE bm.MABM = @mabm
    
    SELECT  @staffcnt = COUNT(gv.MAGV),
            @avgsalary = AVG(gv.LUONG * 1.0)
    FROM GIAOVIEN gv
    WHERE gv.MABM = @mabm

    SELECT TOP 1 @tenMostActive = gv.HOTEN
    FROM GIAOVIEN gv
    JOIN THAMGIADT tg ON tg.MAGV = gv.MAGV
    WHERE gv.MABM = @mabm
      AND tg.KETQUA = N'Đạt'
    GROUP BY gv.MAGV, gv.HOTEN
    ORDER BY COUNT(*) DESC, gv.HOTEN

    PRINT N'DEPARTMENT SUMMARY: ' + ISNULL(@tenbm, N'')
    PRINT N'* Belongs to Faculty: ' + ISNULL(@tenk, N'')
    PRINT N'* Head of Dept: ' + ISNULL(@tentk, N'') 
        + N' (Appointed on: ' + ISNULL(CONVERT(NVARCHAR(20), @date, 103), N'') + N')'
    PRINT N'* Staff Count: ' + CAST(ISNULL(@staffcnt, 0) AS NVARCHAR(20))
    PRINT N'* Average Salary: ' + CAST(ISNULL(@avgsalary, 0) AS NVARCHAR(30))
    PRINT N'* Most Active Teacher: ' + ISNULL(@tenMostActive, N'')
END