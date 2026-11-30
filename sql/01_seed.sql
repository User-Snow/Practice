BEGIN TRANSACTION;

INSERT INTO classes VALUES (1, '软件2401', '2024级');
INSERT INTO classes VALUES (2, '软件2402', '2024级');

INSERT INTO students VALUES (1, '张三', '男', '2006-03-12', 1, '2024-09-01');
INSERT INTO students VALUES (2, '李四', '女', '2006-07-25', 1, '2024-09-01');
INSERT INTO students VALUES (3, '王五', '男', '2005-11-08', 2, '2024-09-01');

INSERT INTO teachers VALUES (1, '刘老师', '教授');
INSERT INTO teachers VALUES (2, '陈老师', '讲师');

INSERT INTO courses VALUES (1, '数据库原理', 3.0, 1);
INSERT INTO courses VALUES (2, 'C++程序设计', 4.0, 2);

INSERT INTO scores VALUES (1, 1, '2024秋', 85);
INSERT INTO scores VALUES (1, 2, '2024秋', 92);
INSERT INTO scores VALUES (2, 1, '2024秋', 78);
INSERT INTO scores VALUES (2, 2, '2024秋', 55);
INSERT INTO scores VALUES (3, 1, '2024秋', 60);

COMMIT;