// Name        : dz_1_12_2_read_file_massive.cpp
// Author      : dim
// Version     : 1.1.1
// Copyright   : Your copyright notice
// Description : Read file massive C++, Ansi-style
// Changes	   :
//============================================================================

#include <iostream>
#include <fstream>




int main(int argc, char** argv)
{
	std::ifstream fin ("inmassive.txt");

	if(fin.is_open()){
		int s;
		int size_massive;
		fin >> size_massive;
		std::cout << std::endl;
		std::cout << "size_massive: " << size_massive << std::endl;
		std::cout << "\n";
		int* massive = new int [size_massive];
		int index{0};
		std::cout << "input  :";

		while(fin >> s){
		std::cout << s << " ";
		massive[index] = s;
		++index;
		}

		fin.close();
		std::cout << std::endl;
		std::cout << "output :";

		for(--index; index >= 0 ; --index ){
			std::cout << massive[index] << " ";
		}
		std::cout << "\n\n";
		delete[] massive;
	}else{
		std::cout << "Файл не найден" << std::endl;
	}
return 0;
}


