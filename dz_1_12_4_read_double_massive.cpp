// Name        : dz_1_12_4_read_double_massive.cpp
// Author      : dim
// Version     : 1.1.1
// Copyright   : Your copyright notice
// Description : Read file double massive C++, Ansi-style
// Changes	   :
//============================================================================

#include <iostream>
#include <fstream>




int main(int argc, char** argv)
{
	std::ifstream fin ("doublemassive.txt");

	if(fin.is_open()){
		int s{0};
		int size_massive_rows{0};
		int size_massive_columns{0};
		fin >> size_massive_rows;
		fin >> size_massive_columns;
		std::cout << std::endl;
		std::cout << "rows:    " << size_massive_rows << std::endl;
		std::cout << "columns: " << size_massive_columns << std::endl;

		int** massive = new int* [size_massive_rows];

			for(int i = 0;i < size_massive_rows; i++){
				massive[i] = new int [size_massive_columns];
			}

	    for (int i = 0; i < size_massive_rows; ++i){
	    	for (int j = size_massive_columns - 1;j >= 0; --j){
	    		fin >> massive[i][j];
	        }
	     }

	    for (int i = 0; i < size_massive_rows; ++i){
			std::cout << std::endl;
	    	for (int j = 0; j < size_massive_columns; ++j){
	    		fin >> massive[i][j];
	    		std::cout << massive[i][j] << " ";
	        }
	     }

		fin.close();
		std::cout << std::endl;


		for (int i = 0; i < size_massive_rows; ++i) {
			    delete[] massive[i];
			}
		delete[] massive;

		std::cout << "\n";
	}else{
		std::cout << "Файл не найден" << std::endl;
	}
return 0;
}


