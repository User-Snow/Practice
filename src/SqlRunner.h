#pragma once
#include <string>
#include <SQLiteCpp/SQLiteCpp.h>

class SqlRunner
{
	public:
		explicit SqlRunner(const std::string& dbPath);
		void execFile(const std::string& sqlfilePath);
		void execQueryAndPrint(const std::string& sql);
		
		SqlRunner(const SqlRunner&)=delete;
		SqlRunner& operator=(const SqlRunner&)=delete;
	private:
		SQLite::Database db_;
		static std::string readFile(const std::string& path);
};
