#include <fstream>
#include <iostream>
#include <string>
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

int main()
{
    std::vector<SquareMatrix> matrices = MatricesFromFile("input.txt");

    std::cout << "1.\n\nMatrix A:\n"
              << matrices[0].ToString()
              << "\n\n\nMatrix B:\n"
              << matrices[1].ToString() << std::endl;

        return 0;
}