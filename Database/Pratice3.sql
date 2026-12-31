CREATE DATABASE GenAI_Management;
GO
USE GenAI_Management;
GO

-- 1. Users table
CREATE TABLE USERS (
    UserID CHAR(5) PRIMARY KEY,
    FullName NVARCHAR(100),
    Tier NVARCHAR(20), -- 'Free', 'Pro', 'Ultra'
    JoinedDate DATE
);

-- 2. AI Models table
CREATE TABLE AI_MODELS (
    ModelID CHAR(5) PRIMARY KEY,
    ModelName VARCHAR(50),
    Provider VARCHAR(50), -- 'OpenAI', 'Google', 'Meta'
    CostPerToken FLOAT
);

-- 3. Projects table
CREATE TABLE PROJECTS (
    ProjectID CHAR(5) PRIMARY KEY,
    UserID CHAR(5),
    ProjectName NVARCHAR(100),
    CreatedDate DATE,
    FOREIGN KEY (UserID) REFERENCES USERS(UserID)
);

-- 4. Generation Tasks table
CREATE TABLE GENERATIONS (
    GenID INT PRIMARY KEY IDENTITY(1,1),
    ProjectID CHAR(5),
    ModelID CHAR(5),
    Prompt NVARCHAR(MAX),
    Status NVARCHAR(20), -- 'Success', 'Failed', 'Processing'
    TokensUsed INT,
    CreatedAt DATETIME,
    FOREIGN KEY (ProjectID) REFERENCES PROJECTS(ProjectID),
    FOREIGN KEY (ModelID) REFERENCES AI_MODELS(ModelID)
);

-- INSERT SAMPLE DATA
INSERT INTO USERS VALUES 
('U001', N'Lê Học', 'Ultra', '2025-01-10'),
('U002', N'Bá Đạt', 'Pro', '2025-02-15'),
('U003', N'Hoàng Nhi', 'Free', '2025-03-01');

INSERT INTO AI_MODELS VALUES 
('M001', 'GPT-4o', 'OpenAI', 0.015),
('M002', 'Gemini 1.5 Pro', 'Google', 0.010),
('M003', 'Llama 3', 'Meta', 0.005);

INSERT INTO PROJECTS VALUES 
('P001', 'U001', N'AI Resume Builder', '2026-04-01'),
('P002', 'U001', N'Smart Irrigation AI', '2026-04-10'),
('P003', 'U002', N'Hackathon Assistant', '2026-04-12');

INSERT INTO GENERATIONS (ProjectID, ModelID, Prompt, Status, TokensUsed, CreatedAt) VALUES 
('P001', 'M001', N'Generate a professional CV', 'Success', 500, '2026-04-01 10:00:00'),
('P001', 'M002', N'Review my CV', 'Success', 300, '2026-04-01 11:00:00'),
('P002', 'M001', N'Predict water needs for AquaGen', 'Success', 1200, '2026-04-10 09:00:00'),
('P003', 'M003', N'Fraud detection logic', 'Failed', 0, '2026-04-12 14:00:00');

UPDATE USERS
SET JoinedDate = '01-31-2025'
WHERE UserID = 'U002'

USE TenDatabase
SELECT * FROM sys.tables
sp_help USERS
sp_help GENERATIONS
sp_helpconstraint GENERATIONS

GO
WITH T as (
    SELECT u.UserID, u.FullName, SUM(g.TokensUsed * a.CostPerToken) as TotalCost
    FROM USERS u
    JOIN PROJECTS p ON p.UserID = u.UserID
    JOIN GENERATIONS g ON p.ProjectID = g.ProjectID
    JOIN AI_MODELS a on a.ModelID = g.ModelID
    GROUP BY u.UserID, u.FullName
)

SELECT t.UserID, t.FullName
FROM T
WHERE t.TotalCost = (SELECT MAX(t2.TotalCost) FROM T  t2)

GO

SELECT TOP 1 WITH TIES u.UserID, u.FullName, SUM(g.TokensUsed * a.CostPerToken) as TotalCost
FROM USERS u
JOIN PROJECTS p ON p.UserID = u.UserID
JOIN GENERATIONS g ON p.ProjectID = g.ProjectID
JOIN AI_MODELS a on a.ModelID = g.ModelID
GROUP BY u.UserID, u.FullName
ORDER BY SUM(g.TokensUsed * a.CostPerToken) dESc

SELECT p.ProjectID, p.ProjectName
FROM PROJECTS p
WHERE NOT EXISTS (
    SELECT a.ModelID
    FROM AI_MODELS a
    WHERE a.Provider = 'Google'

    EXCEPT

    SELECT g.ModelID
    FROm GENERATIONS g
    WHERE p.ProjectID = g.ProjectID
)

-- model = (model, user) / (user 2025, ultra)
SELECT a.ModelName
FROM AI_MODELS a
WHERE NOT EXISTS (
    SELECT u.UserID
    FROM USERS u
    WHERE u.JoinedDate >= '2025-01-01'
        AND u.JoinedDate < '2025-02-01'
        AND u.Tier = 'Ultra'

    EXCEPT

    SELECT p.UserID
    FROM GENERATIONS g
    JOIN PROJECTS p ON p.ProjectID = g.ProjectID
    WHERE g.ModelID = a.ModelID

)

GO
ALTER PROCEDURE sp_CreateGeneration_24127044
@ProjectID char(4),
@ModelID char(4),
@Prompt varchar(100)
AS
BEGIN
    IF NOT EXISTS (SELECT 1 FROM PROJECTS p WHERE p.ProjectID = @ProjectID)
    BEGIN
        RETURN 0
    END

    IF NOT EXISTS (SELECT 1 FROM AI_MODELS a WHERE a.ModelID =@ModelID)
    BEGIN
        RETURN 0
    END

    IF EXISTS (SELECT 1 
        FROM USERS u
        JOIN PROJECTS p ON p.UserID = u.UserID
        JOIN GENERATIONS g ON p.ProjectID = g.ProjectID
        WHERE p.ProjectID = @ProjectID
        AND u.Tier = 'Free') 
       AND EXIsts (SELECT 1
        FROM AI_MODELS a
        WHERE a.CostPerToken > 0.01 AND a.ModelID = @ModelID)
    BEGIN
        RETURN -1
    END

    IF EXISTS (SELECT 1
        FROM GENERATIONS g
        JOIN PROJECTS p ON p.ProjectID = g.ProjectID
        WHERE p.ProjectID = @ProjectID
        GROUP BY p.ProjectID, CAST(g.CreatedAt as DATE)
        HAVING COUNT(g.GenID) >= 5
        )
    BEGIN
        RETURN -2
    END
    DECLARE @genID int

    SELECT @genID = MAX(g.genID) + 1
    FROM GENERATIONS g

    INSERT INTO GENERATIONS ( ProjectID	,ModelID,	Prompt	,Status,	TokensUsed,	CreatedAt)
    VALUES ( @ProjectID, @ModelID, @Prompt, 'Processing', 0, GETDATE())
    RETURN 1

END
BEGIN TRANSACTION

EXEC sp_CreateGeneration_24127044 'P001', 'M001', 'Hello'

ROLLBACK
SELECT * FROM USERS
SELECT * FROM AI_MODELS
SELECT * FROM PROJECTS
SELECT * FROM GENERATIONS;

