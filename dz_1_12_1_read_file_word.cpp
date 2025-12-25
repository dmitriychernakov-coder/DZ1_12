// Name        : dz_1_12_1_read_word_file.cpp
// Author      : dim
// Version     : 1.1.1
// Copyright   : Your copyright notice
// Description : Read file stroke word C++, Ansi-style
// Changes	   :
//============================================================================

#include <iostream>
#include <string>
#include <fstream>

int main(int argc, char** argv)
{
	std::ifstream fin ("in.txt");
	if(fin.is_open()){
		std::string s;
		while(!(fin >> s).eof())
		{
		std::cout << s << std::endl;
		}
		fin.close();
	}else{
		std::cout << "Файл не найден" << std::endl;
	}
return 0;
}
