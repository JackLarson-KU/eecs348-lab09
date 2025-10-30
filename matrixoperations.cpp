#include <fstream>
#include <iostream>
#include <vector>

#include "SquareMatrix.h"

std::vector<SquareMatrix> MatricesFromFile(const char *path)
{
    // open file
    std::ifstream fileStream = std::ifstream();
    fileStream.open(path);

    // initialize size to 0
    int size = 0;

    // initialize last character to 0
    char lastChar = '0';

    // loop through numerical values
    while (lastChar >= '0' && lastChar <= '9')
    {
        // append digit to size
        size *= 10;
        size += lastChar - '0';
        fileStream.get(lastChar);
    }

    // initialize matrices
    std::vector<SquareMatrix> matrices = std::vector<SquareMatrix>();

    // initialize individual matrices
    matrices.emplace_back(size);
    matrices.emplace_back(size);

    // loop matrices
    for (int i = 0; i < 2; i++)
    {
        // loop rows
        for (int row = 0; row < size; row++)
        {
            // loop cols
            for (int col = 0; col < size; col++)
            {
                // skip non numericals
                while (lastChar < '0' || lastChar > '9')
                {
                    fileStream.get(lastChar);
                }

                // initialize value to 0
                int value = 0;

                // loop through numerical values
                while (lastChar >= '0' && lastChar <= '9')
                {
                    // append digit to value
                    value *= 10;
                    value += lastChar - '0';
                    fileStream.get(lastChar);
                    // if end of file (last number has no space after) break
                    if (fileStream.eof())
                        break;
                }

                // set value
                matrices[i].Set(row, col, value);
            }
        }
    }

    // close file
    fileStream.close();

    // return matrices
    return matrices;
}

void ProblemOne(SquareMatrix A, SquareMatrix B)
{
    // print the matrices
    std::cout << "1.\n\nMatrix A:\n"
              << A.ToString()
              << "\n\n\nMatrix B:\n"
              << B.ToString() << "\n\n"
              << std::endl;
}
void ProblemTwo(SquareMatrix A, SquareMatrix B)
{
    // print the result of the overloaded addition
    std::cout << "2.\n\nSum:\n"
              << (A + B).ToString() << "\n\n"
              << std::endl;
}
void ProblemThree(SquareMatrix A, SquareMatrix B)
{
    // print the result of the overloaded multiplication
    std::cout << "3.\n\nProduct:\n"
              << (A * B).ToString() << "\n\n"
              << std::endl;
}
void ProblemFour(SquareMatrix A, SquareMatrix B)
{
    // print the results of the trace and secondary trace functions
    std::cout << "4.\n\nTrace A:\n"
              << A.GetTrace() << "\n\nSecondary Trace A:\n"
              << A.GetSecondaryTrace() << "\n\nTrace B:\n"
              << B.GetTrace() << "\n\nSecondary Trace B:\n"
              << B.GetSecondaryTrace() << "\n\n"
              << std::endl;
}
void ProblemFive(SquareMatrix A, SquareMatrix B)
{
    // perform swap rows
    A.SwapRows(0, 3);
    B.SwapRows(1, 2);
    // print the matrices
    std::cout << "5.\n\nMatrix A with Rows 0 and 3 Swapped:\n"
              << A.ToString()
              << "\n\n\nMatrix B with Rows 1 and 2 Swapped:\n"
              << B.ToString() << "\n\n"
              << std::endl;
}
void ProblemSix(SquareMatrix A, SquareMatrix B)
{
    // perform swap cols
    A.SwapCols(0, 3);
    B.SwapCols(1, 2);
    // print the matrices
    std::cout << "6.\n\nMatrix A with Cols 0 and 3 Swapped:\n"
              << A.ToString()
              << "\n\n\nMatrix B with Cols 1 and 2 Swapped:\n"
              << B.ToString() << "\n\n"
              << std::endl;
}
void ProblemSeven(SquareMatrix A, SquareMatrix B)
{
    // perform sets
    A.Set(0, 3, 0);
    B.Set(1, 2, 1);
    // print the matrices
    std::cout << "7.\n\nMatrix A with Row 0 Col 3 Set to 0:\n"
              << A.ToString()
              << "\n\n\nMatrix B with Row 1 Col 2 Set to 1:\n"
              << B.ToString() << "\n\n"
              << std::endl;
}

int main()
{
    // load matrices from file
    std::vector<SquareMatrix> matrices = MatricesFromFile("input.txt");

    // perform problem one
    ProblemOne(matrices[0], matrices[1]);

    // perform problem two
    ProblemTwo(matrices[0], matrices[1]);

    // perform problem three
    ProblemThree(matrices[0], matrices[1]);

    // perform problem four
    ProblemFour(matrices[0], matrices[1]);

    // perform problem five
    ProblemFive(matrices[0], matrices[1]);

    // perform problem six
    ProblemSix(matrices[0], matrices[1]);

    // perform problem seven
    ProblemSeven(matrices[0], matrices[1]);

    // return 0
    return 0;
}