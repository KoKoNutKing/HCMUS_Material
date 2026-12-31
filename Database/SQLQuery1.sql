USE master;
GO
DROP DATABASE IF EXISTS DB_24127044_MD;
GO

CREATE DATABASE DB_24127044_MD
GO
USE DB_24127044_MD
GO

CREATE TABLE PUBLISHER (
	PublisherID		CHAR(5)		NOT NULL,
	PublisherName	VARCHAR(50) NOT NULL UNIQUE,
	Country			VARCHAR(10)	NOT NULL,
	Address			VARCHAR(10) NULL

	PRIMARY KEY (PublisherID)
)

GO
CREATE TABLE CONFERENCE (
	ConferenceID	CHAR(6)		NOT NULL,
	Country			VARCHAR(10)	NOT NULL,
	ConferenceName	VARCHAR(50) NOT NULL UNIQUE,
	YearEstablished INT			DEFAULT YEAR(GETDATE()),
	PublisherID		CHAR(5)		NOT NULL

	PRIMARY KEY (ConferenceID)
)

GO
CREATE TABLE PAPER (
	PaperNo			INT		NOT NULL,
	ConferenceID	CHAR(6)		NOT NULL,
	YearHeld		INT			NOT NULL,
	PaperType		VARCHAR(10) CHECK (PaperType IN ('Full paper', 'Abstract')),
	Topic			VARCHAR(50)		NOT NULL

	PRIMARY KEY (ConferenceID, YearHeld, PaperNo)
)

GO
CREATE TABLE CONFERENCE_EVENT (
	ConferenceID	CHAR(6)		NOT NULL,
	YearHeld		INT			NOT NULL,
	Location		VARCHAR(10)		NOT NULL,
	FeaturedPaperNo	INT		NOT NULL,

	PRIMARY KEY (ConferenceID, YearHeld)
);

GO
ALTER TABLE CONFERENCE
ADD CONSTRAINT FK_CONFERENCE_PublisherID 
FOREIGN KEY (PublisherID) REFERENCES PUBLISHER(PublisherID)


ALTER TABLE PAPER
ADD CONSTRAINT FK_PAPER_ConferenceID
FOREIGN KEY (ConferenceID) REFERENCES CONFERENCE(ConferenceID)

ALTER TABLE CONFERENCE_EVENT
ADD CONSTRAINT FK_CONFERENCE_EVENT_ConferenceID
FOREIGN KEY (ConferenceID) REFERENCES CONFERENCE(ConferenceID)

ALTER TABLE CONFERENCE_EVENT
ADD CONSTRAINT FK_CONFERENCE_EVENT_FeaturedPaperNo
FOREIGN KEY (ConferenceID, YearHeld, FeaturedPaperNo) REFERENCES PAPER(ConferenceID, YearHeld, PaperNo)
GO

INSERT INTO PUBLISHER VALUES
('PUB01', 'TechPress', 'Vietnam', 'HCMC'),
('PUB02', 'NipponProc', 'Japan', 'Tokyo');

INSERT INTO CONFERENCE VALUES
('CONF01', 'Vietnam', 'VNU-DSC', 2018, 'PUB01'),
('CONF02', 'Japan', 'Asia-AI', 2020, 'PUB01');

INSERT INTO PAPER VALUES
(1, 'CONF01', 2024, 'Full paper', 'Recsys'),
(2, 'CONF01', 2024, 'Abstract', 'Data ETL'),
(1, 'CONF02', 2025, 'Full paper', 'LLM Agents');

INSERT INTO CONFERENCE_EVENT VALUES
('CONF01', 2024, 'HCMC', 2),
('CONF02', 2025, 'Tokyo', 1);

GO

-- Q1
SELECT ce.Location, p.PaperType FROM CONFERENCE_EVENT ce
	JOIN CONFERENCE c ON c.ConferenceID = ce.ConferenceID
	JOIN PAPER p ON p.ConferenceID = ce.ConferenceID and p.YearHeld = ce.YearHeld and p.PaperNo = ce.FeaturedPaperNo
WHERE c.ConferenceID = 'Asia-AI' and ce.YearHeld = 2025

-- Q2
SELECT pu.PublisherName, COUNT(DISTINCT c.ConferenceID) AS No_Conf, COUNT(*) AS No_Paper
FROM PUBLISHER pu 
    JOIN CONFERENCE c ON pu.PublisherID = c.PublisherID
    JOIN PAPER p ON p.ConferenceID = c.ConferenceID
WHERE pu.Country = 'Vietnam'
GROUP BY pu.PublisherName

-- Q3
SELECT DISTINCT pu.PublisherName, pu.Country
FROM PUBLISHER pu
    LEFT JOIN CONFERENCE c ON pu.PublisherID = c.PublisherID
    LEFT JOIN PAPER p ON p.ConferenceID = c.ConferenceID 
WHERE p.PaperNo IS NULL 