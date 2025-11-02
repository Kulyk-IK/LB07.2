#include "pch.h"
#include "CppUnitTest.h"
#include "../LB07.2/main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            int** matrix = new int* [3];
            for (int i = 0; i < 3; i++) {
                matrix[i] = new int[4];
            }

            int temp[3][4] = { { 92, 62, 85, 18},
                                  {98, 79, 81, 99},
                                  {76, 42, 71, 86}};

            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 4; j++) {
                    matrix[i][j] = temp[i][j];
                }
            }

            int expected_matrix[4][7] = { {4,3,3,2,2,1,1},
                          { 7,3,5,3,7,2,1 },
                          { 4,3,3,2,2,1,1 },
                          { 4,3,3,2,2,1,1 } };

            int biggest = getBiggestOfMin(matrix, 3, 4);

            for (int i = 0; i < 3; i++) {
                delete[] matrix[i];
            }
            delete[] matrix;

            Assert::AreEqual(biggest, 76);
		}
	};
}
