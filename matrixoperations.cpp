#include <fstream>
#include <iostream>
#include <vector>

#include "SquareMatrix.h"

std::vector<SquareMatrix> MatricesFromFile(const char *path)
{
    std::ifstream fileStream = std::ifstream();
    fileStream.open(path);

    int size = 0;

    char lastChar = '0';

    while (lastChar >= '0' && lastChar <= '9')
    {
        size *= 10;
        size += lastChar - '0';
        fileStream.get(lastChar);
    }

    std::vector<SquareMatrix>
        matrices = std::vector<SquareMatrix>();

    matrices.emplace_back(size);
    matrices.emplace_back(size);

    for (int i = 0; i < 2; i++)
    {
        for (int row = 0; row < size; row++)
        {
            for (int col = 0; col < size; col++)
            {
                while (lastChar < '0' || lastChar > '9')
                {
                    fileStream.get(lastChar);
                }

                int value = 0;

                while (lastChar >= '0' && lastChar <= '9')
                {
                    value *= 10;
                    value += lastChar - '0';
                    fileStream.get(lastChar);
                    if (fileStream.eof())
                        break;
                }

                matrices[i].Set(row, col, value);
            }
        }
    }

    fileStream.close();

    return matrices;
}

void ProblemOne(SquareMatrix A, SquareMatrix B)
{
    std::cout << "1.\n\nMatrix A:\n"
              << A.ToString()
              << "\n\n\nMatrix B:\n"
              << B.ToString() << "\n\n"
              << std::endl;
}
void ProblemTwo(SquareMatrix A, SquareMatrix B)
{
    std::cout << "2.\n\nSum:\n"
              << (A + B).ToString() << "\n\n"
              << std::endl;
}
void ProblemThree(SquareMatrix A, SquareMatrix B)
{
    std::cout << "3.\n\nProduct:\n"
              << (A * B).ToString() << "\n\n"
              << std::endl;
}
void ProblemFour(SquareMatrix A, SquareMatrix B)
{
    std::cout << "4.\n\nTrace A:\n"
              << A.GetTrace() << "\n\nSecondary Trace A:\n"
              << A.GetSecondaryTrace() << "\n\nTrace B:\n"
              << B.GetTrace() << "\n\nSecondary Trace B:\n"
              << B.GetSecondaryTrace() << "\n\n"
              << std::endl;
}
void ProblemFive(SquareMatrix A, SquareMatrix B)
{
    A.SwapRows(0, 3);
    B.SwapRows(1, 2);
    std::cout << "5.\n\nMatrix A with Rows 0 and 3 Swapped:\n"
              << A.ToString()
              << "\n\n\nMatrix B with Rows 1 and 2 Swapped:\n"
              << B.ToString() << "\n\n"
              << std::endl;
}
void ProblemSix(SquareMatrix A, SquareMatrix B)
{
    A.SwapCols(0, 3);
    B.SwapCols(1, 2);
    std::cout << "6.\n\nMatrix A with Cols 0 and 3 Swapped:\n"
              << A.ToString()
              << "\n\n\nMatrix B with Cols 1 and 2 Swapped:\n"
              << B.ToString() << "\n\n"
              << std::endl;
}
void ProblemSeven(SquareMatrix A, SquareMatrix B)
{
    A.Set(0, 3, 0);
    B.Set(1, 2, 1);
    std::cout << "7.\n\nMatrix A with Row 0 Col 3 Set to 0:\n"
              << A.ToString()
              << "\n\n\nMatrix B with Row 1 Col 2 Set to 1:\n"
              << B.ToString() << "\n\n"
              << std::endl;
}

int main()
{
    std::vector<SquareMatrix> matrices = MatricesFromFile("input.txt");

    ProblemOne(matrices[0], matrices[1]);

    ProblemTwo(matrices[0], matrices[1]);

    ProblemThree(matrices[0], matrices[1]);

    ProblemFour(matrices[0], matrices[1]);

    ProblemFive(matrices[0], matrices[1]);

    ProblemSix(matrices[0], matrices[1]);

    ProblemSeven(matrices[0], matrices[1]);

    return 0;
}