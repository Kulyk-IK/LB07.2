#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>
#include <ctime>

void fillMatrix(int** matrix, const int ROWS, const int COLUMNS, const int START, const int END, int i = 0, int j = 0) {
	if (i == ROWS)
		return;

	if (j == COLUMNS) {
		fillMatrix(matrix, ROWS, COLUMNS, START, END, i + 1, 0);
		return;
	}

	matrix[i][j] = START + (rand() % (END - START + 1));

	fillMatrix(matrix, ROWS, COLUMNS, START, END, i, j + 1);
}

void printMatrix(int** matrix, const int ROWS, const int COLUMNS, int i = 0, int j = 0) {
	if (i == ROWS)
		return;
	
	if (j == COLUMNS) {
		std::cout << std::endl;
		printMatrix(matrix, ROWS, COLUMNS, i + 1, 0);
		return;
	}

	std::cout << std::setw(5) << matrix[i][j];

	printMatrix(matrix, ROWS, COLUMNS, i, j + 1);
}

int getMinsInner(int** matrix, const int ROWS, int i, int j = 0) {

	if (j == ROWS - 1) {
		return matrix[j][i];
	}

	int min_element_of_rest = getMinsInner(matrix, ROWS, i, j + 1);

	return std::min(matrix[j][i], min_element_of_rest);
}

void getMinsOuter(int** matrix, const int ROWS, const int COLUMNS,
	std::vector<int>& mins_elements, int i = 0){

	if (i >= COLUMNS) {
		return;
	}

	int min_element = getMinsInner(matrix, ROWS, i);

	mins_elements.push_back(min_element);

	getMinsOuter(matrix, ROWS, COLUMNS, mins_elements, i + 2);
}
		
int getBiggestOfMin(std::vector<int> mins_elements, int& biggest, size_t vector_size, int i = 0) {

	if (i == vector_size)

		return biggest;

	if (mins_elements[i] > biggest)

		biggest = mins_elements[i];

	return getBiggestOfMin(mins_elements, biggest, vector_size, i + 1);
}

int main() {
	srand(time(0));

	const int ROWS = 3, COLUMNS = 4, START = 10, END = 99;

	int** matrix = new int* [ROWS];
	for (int i = 0; i < ROWS; i++) matrix[i] = new int[COLUMNS];

	{
		fillMatrix(matrix, ROWS, COLUMNS, START, END);
		printMatrix(matrix, ROWS, COLUMNS);
	}

	{
		std::vector<int> mins;

		getMinsOuter(matrix, ROWS, COLUMNS, mins);
		int biggest = getBiggestOfMin(mins, mins[0], mins.size());

		std::cout << "Biggest element = " << biggest << std::endl;
	}

	for (int i = 0; i < ROWS; i++) delete[] matrix[i];
	delete[] matrix;

	return 0;
}