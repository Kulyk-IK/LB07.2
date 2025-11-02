#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>
#include <ctime>

void fillMatrix(int** matrix, const int ROWS, const int COLUMNS, const int START, const int END) {
	for (int i = 0; i < ROWS; i++) {
		for (int j = 0; j < COLUMNS; j++) {
			matrix[i][j] = START + (rand() % (END - START + 1));
		}
	}
}

void printMatrix(int** matrix, const int ROWS, const int COLUMNS) {
	for (int i = 0; i < ROWS; i++) {
		for (int j = 0; j < COLUMNS; j++) {
			std::cout << std::setw(5) << matrix[i][j];
		}
		std::cout << std::endl;
	}
}

int getBiggestOfMin(int** matrix, const int ROWS, const int COLUMNS) {
	std::vector<int> mins_elements;

	for (int i = 0; i < COLUMNS; i++) {
		if (i % 2 != 0)
			continue;

		int min_element = matrix[0][i];

		for (int j = 0; j < ROWS; j++) {
			if (matrix[j][i] < min_element)
				min_element = matrix[j][i];
		}
		mins_elements.push_back(min_element);
	}

	int biggest = mins_elements[0];
	for (int i = 0; i < mins_elements.size(); i++) {
		if (mins_elements[i] > biggest)
			biggest = mins_elements[i];
	}
	return biggest;
}

int main() {
	srand(time(0));

	const int ROWS = 3, COLUMNS = 4, START = 10, END = 99;

	int** matrix = new int* [ROWS];
	for (int i = 0; i < ROWS; i++) matrix[i] = new int[COLUMNS];

	fillMatrix(matrix, ROWS, COLUMNS, START, END);
	printMatrix(matrix, ROWS, COLUMNS);

	int biggest = getBiggestOfMin(matrix, ROWS, COLUMNS);
	std::cout << "Biggest element = " << biggest << std::endl;

	for (int i = 0; i < ROWS; i++) delete[] matrix[i];
	delete[] matrix;

	return 0;
}