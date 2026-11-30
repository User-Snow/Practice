#include "SqlRunner.h"
#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
#include <sstream>
#include <stdexcept>

SqlRunner::SqlRunner(const std::string& dbPath):
	db_(dbPath,SQLite::OPEN_READWRITE|SQLite::OPEN_CREATE)
	{
		db_.exec("PRAGMA foreign_keys=ON;");
	}

std::string SqlRunner::readFile(const std::string& path)
{
	std::ifstream ifs(path);
	if(!ifs)	throw std::runtime_error("Cannot open SQL file: "+path);
	std::ostringstream oss;
	oss<<ifs.rdbuf();
	return oss.str();
}

void SqlRunner::execFile(const std::string&sqlFilePath)
{
	db_.exec(readFile(sqlFilePath));
	std::cout<<"Executed: "<<sqlFilePath<<"\n";
}

void SqlRunner:: execQueryAndPrint(const std::string& sql)
{
	SQLite::Statement stmt(db_,sql);
	std::cout<<"SQL:"<<sql<<'\n';
	bool firstflow=true; 
	while(stmt.executeStep())
	{
		if(firstflow)
		{
			for(int i=0;i<stmt.getColumnCount();i++)
			{
				std::cout<<std::left<<std::setw(18)<<stmt.getColumnName(i);
			}
			std::cout<<std::string(18*stmt.getColumnCount(),'-')<<'\n';
			firstflow=false;
		}
		for(int i=0;i<stmt.getColumnCount();i++)
		{
			std::cout<<std::left<<std::setw(18);
			auto& col=stmt.getColumn(i); 
			 int type = col.getType();
            if (type == SQLite::INTEGER) {
                std::cout << col.getInt64();
            } 
            else if (type == SQLite::FLOAT) {
                std::cout << col.getDouble();
            } 
            else if (type == SQLite::Null) {
                std::cout << "NULL";
            } 
            else {
                std::cout << col.getText();
            }
		}
		std::cout<<'\n'; 
	}
	if(firstflow)	std::cout<<"(No rows)"<<'\n';
	std::cout<<'\n';
}
 
