#include "SquareMatrix.h"

SquareMatrix::SquareMatrix(int size) : size(size)
{
    data.resize(size * size);
}

void SquareMatrix::Set(int row, int col, int value)
{
    data[Index(row, col)] = value;
}

int SquareMatrix::Get(int row, int col) const
{
    return data[Index(row, col)];
}

std::string SquareMatrix::ToString() const
{
    std::string output = "";
    for (int row = 0; row < size - 1; row++)
    {
        for (int col = 0; col < size - 1; col++)
        {
            output += std::to_string(data[Index(row, col)]) + "\t";
        }
        output += std::to_string(data[Index(row, size - 1)]) + "\n";
    }
    for (int col = 0; col < size - 1; col++)
    {
        output += std::to_string(data[Index(size - 1, col)]) + "\t";
    }
    output += std::to_string(data[Index(size - 1, size - 1)]);
    return output;
}

SquareMatrix SquareMatrix::operator+(const SquareMatrix &other) const
{
    return SquareMatrix(size);
}

SquareMatrix SquareMatrix::operator*(const SquareMatrix &other) const
{
    return SquareMatrix(size);
}

SquareMatrix SquareMatrix::SwapRows(int rowA, int rowB) const
{
    return SquareMatrix(size);
}

SquareMatrix SquareMatrix::SwapCols(int colA, int colB) const
{
    return SquareMatrix(size);
}

int SquareMatrix::GetTrace() const
{
    return 0;
}

int SquareMatrix::GetSecondaryTrace() const
{
    return 0;
}

int SquareMatrix::Index(int row, int col) const
{
    return row * size + col;
}
