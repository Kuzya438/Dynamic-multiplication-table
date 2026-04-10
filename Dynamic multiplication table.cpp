#include <iostream>
#include <cstdlib>

int** create_two_dim_array(int rows, int columns);
void fill_two_dim_array(int** matrix, int rows, int columns);
void print_two_dim_array(int** matrix, int rows, int columns);
void delete_two_dim_array(int** matrix, int rows);

int main() {
	setlocale(LC_ALL, "RU");

	int rows{}, columns{};
	std::cout << "Введите количество строк: ";
	std::cin >> rows;
	std::cout << "Введите количество столбцов: ";
	std::cin >> columns;
	int** matrix{ create_two_dim_array(rows, columns) };

	fill_two_dim_array(matrix, rows, columns);
	std::cout << "Таблица умножения:" << std::endl;
	print_two_dim_array(matrix, rows, columns);
	delete_two_dim_array(matrix, rows);

	return EXIT_SUCCESS;
}

int** create_two_dim_array(int rows, int columns) {
	int** ptrArray{ new int* [rows] {} };
	for (int row{}; row < rows; ++row) {
		ptrArray[row] = new int[columns] {};
	}
	return ptrArray;
}

void fill_two_dim_array(int** matrix, int rows, int columns) {
	for (int row{}; row < rows; ++row) {
		for (int column{}; column < columns; ++column) {
			matrix[row][column] = (row + 1) * (column + 1);
		}
	}
}

void print_two_dim_array(int** matrix, int rows, int columns) {
	for (int row{}; row < rows; ++row) {
		for (int column{}; column < columns; ++column) {
			std::cout << matrix[row][column] << "\t";
		}
		std::cout << std::endl;
	}
}

void delete_two_dim_array(int** matrix, int rows) {
	for (int row{}; row < rows; ++row) {
		delete[] matrix[row];
	}
	delete[] matrix;
}
