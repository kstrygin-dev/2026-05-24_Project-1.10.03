#include <iostream>
#include <windows.h>
#include <iomanip>


int** create_two_dim_array(int rows, int columns);
void fill_two_dim_array(int** arrayAddress, int rows, int columns);
void print_two_dim_array(int** arrayAddress, int rows, int columns);
void delete_two_dim_array(int** arrayAddress, int arrays);

int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	int rows;
	int columns;

	std::cout << "Введите количество строк: " << std::endl;
	std::cin >> rows;
	std::cout << "Введите количество столбцов: " <<  std::endl;
	std::cin >> columns;

	int** matrix{ create_two_dim_array(rows, columns) };
	fill_two_dim_array(matrix, rows, columns);
	std::cout << "Таблица умножения: " << std::endl;
	print_two_dim_array(matrix, rows, columns);
	delete_two_dim_array(matrix, rows);

	return EXIT_SUCCESS;
}
/////////////////////////////////////////////////////////////////////
int** create_two_dim_array(int rows, int columns)
{
	int** integers{ new int* [rows] };
	for (int row{}; row < rows; ++row)
	{
		integers[row] = new int[columns];
	}
	return integers;
}
/////////////////////////////////////////////////////////////////////
void fill_two_dim_array (int** arrayAddress, int rows, int columns)
{
	for (int row{}; row < rows; ++row)
	{
		for (int column{}; column < columns; ++column)
		{
			arrayAddress[row][column] = (row + 1) * (column + 1);
		}
	}
}
/////////////////////////////////////////////////////////////////////
void print_two_dim_array (int** arrayAddress, int rows, int columns)
{
	int width = 4;
	
	for (int row{}; row < rows; ++row)
	{
		for (int column{}; column < columns; ++column)
		{
			std::cout << std::setw(width) << std::right<< arrayAddress[row][column]<< ' ';
		}
		std::cout << std::endl;
	}
}
/////////////////////////////////////////////////////////////////////
void delete_two_dim_array(int** arrayAddress, int arrays)
{
	for (int currentArray{}; currentArray < arrays; ++currentArray)
	{
		delete[] arrayAddress[currentArray];
	}
	delete[] arrayAddress;
}