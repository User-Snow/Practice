CREATE TABLE classes
(
  class_id INTEGER PRIMARY KEY,
  class_name TEXT NOT NULL,
  grade TEXT
);

CREATE TABLE students
(
  student_id INTEGER PRIMARY KEY,
  name TEXT NOT NULL,
  gender TEXT CHECK (gender IN ('男','女')),
  birth_date DATE,
  class_id INTEGER,
  enroll_date DATE,
  FOREIGN KEY(class_id) REFERENCES classes(class_id)
);

CREATE TABLE teachers
(
  teacher_id INTEGER PRIMARY KEY,
  name TEXT NOT NULL,
  title TEXT
);

CREATE TABLE courses
(
  course_id INTEGER PRIMARY KEY,
  course_name TEXT NOT NULL,
  credit REAL,
  teacher_id INTEGER,
  FOREIGN KEY(teacher_id) REFERENCES teachers(teacher_id)
);

CREATE TABLE scores
(
  student_id INTEGER,
  course_id INTEGER,
  term TEXT,
  score REAL,
  PRIMARY KEY(student_id,course_id,term),
  FOREIGN KEY(student_id) REFERENCES students(student_id),
  FOREIGN KEY(course_id) REFERENCES courses(course_id)
);
  
