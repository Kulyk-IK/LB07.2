#include "pch.h"
#include "CppUnitTest.h"
#include "../LB07.2.Rec/main.cpp"
#include <vector>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestRec
{
	TEST_CLASS(UnitTestRec)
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
                                  {76, 42, 71, 86} };

            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 4; j++) {
                    matrix[i][j] = temp[i][j];
                }
            }

            std::vector<int> mins;
            getMinsOuter(matrix, 3, 4, mins);
            int biggest = getBiggestOfMin(mins, mins[0], mins.size());

            for (int i = 0; i < 3; i++) {
                delete[] matrix[i];
            }
            delete[] matrix;

            Assert::AreEqual(biggest, 76);
		}
	};
}
