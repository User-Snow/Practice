#include "SqlRunner.h"
#include <iostream>
#include <windows.h>

int main(int argc,char* argv[])
{
	SetConsoleOutputCP(CP_UTF8);
	
	if(argc<=3)
	{
		std::cerr<<"Usage:\n"
				 <<"sql_student <db> exec <file.sql>"<<'\n'
				 <<"sql_student <db> query \"<SELECT ...>\"\n";
		return 1;
	} 
	try
	{
		SqlRunner runner(argv[1]);
		std::string cmd=argv[2];
		if(cmd=="exec"&&argc>=4)
		{
			runner.execFile(argv[3]);
		}
		else if(cmd=="query"&&argc>=4) 
		{
			runner.execQueryAndPrint(argv[3]);
		}
		else 
		{
			std::cerr<<"Unknown command: "<<cmd<<'\n';
			return 1;
		}
	}
	catch(const std::exception&e)
	{
		std::cerr<<"Error: "<<e.what()<<'\n';
		return 1;
	}
	return 0;
}

