// Name        : dz_1_12_3_write_file_massive.cpp
// Author      : dim
// Version     : 1.1.1
// Copyright   : Your copyright notice
// Description : Write file massive C++, Ansi-style
// Changes	   :
//============================================================================

#include <iostream>
#include <string>
#include <fstream>


void reverse(int *array, int size);
void swap(int* a, int* b);
void print_massive(int* array, int size);
int* fillinmassive (int size_massive_set);
void readmassivefile(std::string filename);
void writemassivefile(std::string filename, int* array, int size_massive);

int main(int argc, char** argv)
{
	std::cout << std::endl;
	int size_massive_set{0};
	std::cout <<  "ВВедите размер массива: ";
	std::cin >>  size_massive_set;
	int* array = fillinmassive(size_massive_set);
	std::cout << std::endl;
	print_massive(array,size_massive_set);
	reverse(array, size_massive_set);
	std::cout << std::endl;
	print_massive(array,size_massive_set);
	writemassivefile("out.txt", array, size_massive_set);
	readmassivefile("out.txt");
	delete[] array;

	return EXIT_SUCCESS;
}

void writemassivefile(std::string filename, int* array, int size_massive)
{
	std::ofstream fileout (filename);

	if(fileout.is_open()){
		fileout << size_massive << std::endl;

		for (int i = 0; i < size_massive; i++) {
			fileout << array[i] << ' ';
		}
		fileout << std::endl;
		fileout.close();
	}else{
		std::cout << "Файл не записан" << std::endl;
	}
}


void readmassivefile(std::string filename)
{
	std::ifstream fin (filename);

	if(fin.is_open()){
		int s;
		int size_massive;
		fin >> size_massive;
		std::cout << std::endl;
		std::cout << "size massive from file: " << size_massive << std::endl;
		std::cout << "\n";
		int* massive = new int [size_massive];
		int index{0};
		std::cout << "massive from file: ";

		while(fin >> s){
		std::cout << s << " ";
		massive[index] = s;
		index+=1;
		}

		fin.close();
		std::cout << "\n\n";
		delete[] massive;
	}else{
		std::cout << "Файл не найден" << std::endl;
	}
}


void reverse(int* array, int size)
{
    for (int litl = 0, big = size - 1; litl < big; ++litl, --big)
    {
        swap(&array[litl], &array[big]);
    }
}

void swap(int* a, int* b)
{
	int c = *a;
	*a = *b;
	*b = c;
}

void print_massive(int* array, int size)
 {
	std::cout << "massive: ";
  for (int i = 0; i < size; i++)
	{
		std::cout << array[i] << " ";
	}
  std::cout << std::endl;
 }

int* fillinmassive (int size_massive_set)
{

	int *massive = new int [size_massive_set];

	for (int i = 0; i < size_massive_set; i++){
		int number{0};
		std::cout << "massive[" << i << "] = ";
		std::cin >>  number;
		massive[i] =  number;

	}
return massive;
}

