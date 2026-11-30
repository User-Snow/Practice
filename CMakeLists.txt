cmake_minimum_required(VERSION 3.16)
project(StudentSql LANGUAGES CXX C)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SQLITECPP_INTERNAL_SQLITE ON CACHE BOOL "" FORCE)
add_subdirectory(third_party/SQLiteCpp)

add_executable(student_sql
  src/main.cpp
  src/SqlRunner.cpp
)

target_link_libraries(student_sql PRIVATE SQLiteCpp)
