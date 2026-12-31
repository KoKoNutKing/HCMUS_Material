USE master
GO
DROP DATABASE IF EXISTS ExamCode_24127044_Course;

GO
CREATE DATABASE ExamCode_24127044_Course
GO

USE ExamCode_24127044_Course

GO

CREATE TABLE INSTRUCTOR (
	InstructorID	CHAR(3)			NOT NULL, 
	FullName		VARCHAR(50)		NOT NULL, 
	Email			VARCHAR(20)		UNIQUE NOT NULL, 
	JoinYear		INT DEFAULT		YEAR(GETDATE()),

	PRIMARY KEY (InstructorID)
)

CREATE TABLE CATEGORY (
	CategoryID		CHAR(5)			NOT NULL, 
	CategoryName	VARCHAR(50)		UNIQUE NOT NULL, 
	Description		VARCHAR(50)		NULL, 

	PRIMARY KEY (CategoryID)
)

CREATE TABLE COURSE (
	CourseID	CHAR(4)			NOT NULL, 
	Title		VARCHAR(50)		UNIQUE NOT NULL, 
	Level		VARCHAR(50)		CHECK (Level IN ('Beginner', 'Intermediate', 'Advanced')), 
	CategoryID	CHAR(5)			NOT NULL,
	InstructorID CHAR(3)		NOT NULL, 
	Fee			FLOAT			CHECK (Fee >= 0),
	CreatedYear	INT				NOT NULL,

	PRIMARY KEY (CourseID)
)

CREATE TABLE ENROLLMENT (
	StudentID	CHAR(4)			NOT NULL, 
	CourseID	CHAR(4)			NOT NULL, 
	EnrollYear	INT				NOT NULL, 
	Status		VARCHAR(50)		CHECK (Status IN ('Ongoing', 'Completed')),
	FinalScore	FLOAT			NULL, CHECK ((STATUS = 'Ongoing' AND FinalScore is NULL)
										OR
										(STATUS = 'Completed' AND FinalScore BETWEEN 0 AND 10)), 

	PRIMARY KEY (StudentID, CourseID)
)

GO
ALTER TABLE COURSE
ADD CONSTRAINT FK_COURSE_CategoryID
FOREIGN KEY (CategoryID) REFERENCES CATEGORY(CategoryID)

ALTER TABLE COURSE
ADD CONSTRAINT FK_COURSE_InstructorID
FOREIGN KEY (InstructorID) REFERENCES INSTRUCTOR(InstructorID)

GO
ALTER TABLE ENROLLMENT
ADD CONSTRAINT FK_ENROLLMENT_CourseID
FOREIGN KEY (CourseID) REFERENCES COURSE(CourseID)

INSERT INTO INSTRUCTOR (InstructorID, FullName, Email, JoinYear)
VALUES
('I01', 'Nguyen Minh Khoa', 'khoa@edu.vn', 2018),
('I02', 'Le Thi Hoa', 'hoa@edu.vn', 2020),
('I03', 'David Brown', 'david@edu.com', 2019);

INSERT INTO CATEGORY (CategoryID, CategoryName, Description)
VALUES
('CAT01', 'Programming', NULL),
('CAT02', 'Data Science', 'Courses on data analysis'),
('CAT03', 'Design', NULL);

INSERT INTO COURSE (CourseID, Title, Level, CategoryID, InstructorID, Fee, CreatedYear)
VALUES
('C001', 'Python Basics', 'Beginner', 'CAT01', 'I01', 0, 2022),
('C002', 'Machine Learning', 'Advanced', 'CAT02', 'I03', 120.0, 2023),
('C003', 'UI/UX Fundamentals', 'Beginner', 'CAT03', 'I02', 50.0, 2023),
('C004', 'Data Visualization', 'Intermediate', 'CAT02', 'I01', 80.0, 2024),
('C005', 'Advanced Python', 'Advanced', 'CAT01', 'I01', 100.0, 2025);

INSERT INTO ENROLLMENT (StudentID, CourseID, EnrollYear, Status, FinalScore)
VALUES
('S001', 'C001', 2023, 'Completed', 8.5),
('S001', 'C002', 2024, 'Completed', 7.0),
('S002', 'C001', 2023, 'Completed', 9.0),
('S002', 'C003', 2024, 'Ongoing', NULL),
('S003', 'C002', 2024, 'Completed', 6.5),
('S003', 'C004', 2025, 'Ongoing', NULL),
('S004', 'C005', 2025, 'Ongoing', NULL),
('S001', 'C004', 2025, 'Ongoing', NULL);

GO
SELECT c.Title, c.Fee
FROM COURSE c 
JOIN CATEGORY cat ON c.CategoryID = cat.CategoryID
WHERE cat.CategoryName = 'Data Science'
ORDER BY c.Fee DESC

Go
SELECT i.FullName, COUNT(i.FullName) as 'CNT', AVG(c.Fee) as 'AVG'
FROM INSTRUCTOR i
JOIN COURSE c ON i.InstructorID = c.InstructorID
GROUP BY i.InstructorID, i.FullName
HAVING COUNT(i.FullName) > 1

GO
SELECT c.CourseID, c.Title
FROM COURSE c
LEFT JOIN ENROLLMENT e ON c.CourseID = e.CourseID
GROUP BY c.CourseID, c.Title
HAVING COUNT(CASE WHEN e.Status = 'Completed' THEN 1 END) = 0

GO
SELECT c.CourseID, c.Title, AVG(e.FinalScore)
FROM COURSE c
JOIN ENROLLMENT e ON c.CourseID = e.CourseID
GROUP BY c.CourseID, c.Title
HAVING COUNT(CASE WHEN e.Status = 'Completed' THEN 1 END) > 0