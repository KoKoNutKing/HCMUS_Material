IF DB_ID('QLKHACHSAN') IS NOT NULL
BEGIN
    DROP DATABASE QLKHACHSAN
END
GO

CREATE DATABASE QLKHACHSAN
GO

USE QLKHACHSAN
GO

CREATE TABLE PHONG
(
    MaPhong CHAR(5) PRIMARY KEY,
    Tinh NVARCHAR(10),
    LoaiPhong NVARCHAR(30),
    DonGia INT
)
GO

CREATE TABLE KHACH
(
    MaKH CHAR(5) PRIMARY KEY,
    HoTen NVARCHAR(50),
    DiaChi NVARCHAR(100),
    Dien VARCHAR(15)
)
GO

CREATE TABLE DATPHONG
(
    Ma INT PRIMARY KEY,
    MaKH CHAR(5),
    MaPhong CHAR(5),
    NgayDP DATE,
    NgayTra DATE NULL,
    ThanhTien INT NULL,
    CONSTRAINT FK_DATPHONG_KHACH FOREIGN KEY (MaKH) REFERENCES KHACH(MaKH),
    CONSTRAINT FK_DATPHONG_PHONG FOREIGN KEY (MaPhong) REFERENCES PHONG(MaPhong)
)
GO

INSERT INTO PHONG (MaPhong, Tinh, LoaiPhong, DonGia)
VALUES
('P001', N'Rãnh', N'Phòng đơn', 300000),
('P002', N'Rãnh', N'Phòng đôi', 500000),
('P003', N'Bận',  N'Phòng VIP', 900000),
('P004', N'Rãnh', N'Phòng VIP', 850000),
('P005', N'Bận',  N'Phòng đơn', 320000)
GO

INSERT INTO KHACH (MaKH, HoTen, DiaChi, Dien)
VALUES
('K001', N'Nguyễn Văn An', N'TP.HCM', '0901111111'),
('K002', N'Trần Thị Bình', N'Đồng Nai', '0902222222'),
('K003', N'Lê Minh Châu', N'Bình Dương', '0903333333'),
('K004', N'Phạm Gia Huy', N'Cần Thơ', '0904444444'),
('K005', N'Võ Thu Hà', N'Long An', '0905555555')
GO

INSERT INTO DATPHONG (Ma, MaKH, MaPhong, NgayDP, NgayTra, ThanhTien)
VALUES
(1, 'K001', 'P003', '2026-04-01', NULL, NULL),
(2, 'K002', 'P005', '2026-04-02', NULL, NULL)
GO

SELECT * FROM DATPHONG



GO
CREATE PROCEDURE spDatPhong
@makh char(10),
@maphong char(10),
@ngaydat datetime
AS
BEGIN 
	DECLARE @madatphong INT
	IF NOT EXISTS (SELECT * FROM KHACH k where k.MaKH = @makh)
	BEGIN
		PRINT N'Khong co Khach'
	END

	IF NOT EXISTS (SELECT * FROM PHONG p where p.MaPhong = @maphong)
	BEGIN
		PRINT N'Khong co Phong'
	END

	IF NOT EXISTS (SELECT * FROM PHONG p where p.MaPhong = @maphong AND p.Tinh = N'Rãnh')
	BEGIN
		PRINT N'Phong Ban'
	END

	SELECT @madatphong = ISNULL(MAX(Ma), 0) + 1
    FROM DATPHONG
	INSERT INTO DATPHONG(Ma, MaKH, MaPhong, NgayDP, NgayTra, ThanhTien)
	VALUES (@madatphong, @makh, @maphong, @ngaydat, NULL, NULL)

	UPDATE PHONG
    SET Tinh = N'Bận'
    WHERE MaPhong = @maphong

    PRINT N'Đặt phòng thành công'
END
GO

CREATE PROCEDURE spTraPhong
@madp char(10),
@makh char(10)
AS 
BEGIN
	DECLARE @maphong CHAR(5)
    DECLARE @ngaydat DATE
    DECLARE @ngaytra DATE
    DECLARE @dongia INT
    DECLARE @songay INT
    DECLARE @thanhtien INT
	IF NOT EXISTS (SELECT * FROM DATPHONG dp WHERE dp.MaKH = @makh AND dp.Ma = @madp)
	BEGIN 
		PRINT N'Ko HOp le'
	END

	IF EXISTS
    (
        SELECT *
        FROM DATPHONG
        WHERE Ma = @madp AND MaKH = @makh AND NgayTra IS NOT NULL
    )
    BEGIN
        PRINT N'Phòng này đã được trả trước đó'
        RETURN
    END

	SELECT 
        @maphong = dp.MaPhong,
        @ngaydat = dp.NgayDP,
        @ngaytra = CAST(GETDATE() AS DATE),
        @dongia = p.DonGia
    FROM DATPHONG dp
    JOIN PHONG p ON dp.MaPhong = p.MaPhong
    WHERE dp.Ma = @madp AND dp.MaKH = @makh

    SET @songay = DATEDIFF(DAY, @ngaydat, @ngaytra)
    SET @thanhtien = @songay * @dongia

    UPDATE DATPHONG
    SET 
        NgayTra = @ngaytra,
        ThanhTien = @thanhtien
    WHERE Ma = @madp AND MaKH = @makh

    UPDATE PHONG
    SET Tinh = N'Rãnh'
    WHERE MaPhong = @maphong

    PRINT N'Trả phòng thành công'
END
GO
EXEC spDatPhong 'K003', 'P002', '2026-04-03'
GO

SELECT * FROM DATPHONG
GO
SELECT * FROM PHONG
GO

EXEC spTraPhong 4, 'K003'
GO

SELECT * FROM DATPHONG
GO
SELECT * FROM PHONG
GO