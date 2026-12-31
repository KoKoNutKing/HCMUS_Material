--a
DROP PROCEDURE print_helloworld
GO
CREATE PROCEDURE print_helloworld
AS
BEGIN
	print 'Hello World'
END

GO

EXEC print_helloworld

--b, c, d
DROP PROCEDURE my_sum
GO
CREATE PROCEDURE my_sum
@a int, @b int, @c int,
@ans int OUTPUT
AS
BEGIN 
	print @a + @b
	SET @ans = @a + @b + @c
END
GO
DECLARE @ans int
EXEC my_sum 1,2,3, @ans OUTPUT
Print @ans


--e
DROP PROCEDURE my_other_sum
GO
CREATE PROCEDURE my_other_sum
@m int, @n int,
@ans int OUTPUT
AS
BEGIN 
	set @ans = 0
	WHILE (@m <= @n)
	BEGIN
		set @ans = @ans + @m
		set @m = @m + 1
	END
	print @ans
END
GO
DECLARE @ans int
EXEC my_other_sum 3,10, @ans OUTPUT
Print @ans

DROP PROCEDURE isPrime
GO
CREATE PROCEDURE isPrime
@n int
AS
BEGIN
    DECLARE @i int = 2, @laSNT bit = 1
    IF (@n < 2) SET @laSNT = 0
    WHILE (@i <= SQRT(@n))
    BEGIN
        IF (@n % @i = 0)
        BEGIN
            SET @laSNT = 0
            BREAK
        END
        SET @i = @i + 1
    END
    Print @laSNT
    RETURN
END

EXEC isPrime 4

