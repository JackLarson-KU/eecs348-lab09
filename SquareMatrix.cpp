#include "SquareMatrix.h"

SquareMatrix::SquareMatrix(int size) : size(size)
{
    data.resize(size * size);
}

void SquareMatrix::Set(int row, int col, int value)
{
    if (row >= size || col >= size || row < 0 || col < 0)
    {
        throw "row or col are outside of range";
    }
    data[Index(row, col)] = value;
}

int SquareMatrix::Get(int row, int col) const
{
    if (row >= size || col >= size || row < 0 || col < 0)
    {
        throw "row or col are outside of range";
    }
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
    if (size != other.size)
    {
        throw "matrix sizes are mismatched";
    }
    SquareMatrix output = SquareMatrix(size);
    for (int i = 0; i < size * size; i++)
    {
        output.data[i] = data[i] + other.data[i];
    }
    return output;
}

SquareMatrix SquareMatrix::operator*(const SquareMatrix &other) const
{
    if (size != other.size)
    {
        throw "matrix sizes are mismatched";
    }
    SquareMatrix output = SquareMatrix(size);
    for (int row = 0; row < size; row++)
    {
        for (int col = 0; col < size; col++)
        {
            int value = 0;
            for (int i = 0; i < size; i++)
            {
                value += data[Index(row, i)] * other.data[Index(i, col)];
            }
            output.Set(row, col, value);
        }
    }
    return output;
}

void SquareMatrix::SwapRows(int rowA, int rowB)
{
    if (rowA >= size || rowB >= size || rowA < 0 || rowB < 0)
    {
        throw "row is outside of range";
    }
    for (int i = 0; i < size; i++)
    {
        int temp = data[Index(rowA, i)];
        data[Index(rowA, i)] = data[Index(rowB, i)];
        data[Index(rowB, i)] = temp;
    }
}

void SquareMatrix::SwapCols(int colA, int colB)
{
    if (colA >= size || colB >= size || colA < 0 || colB < 0)
    {
        throw "col is outside of range";
    }
    for (int i = 0; i < size; i++)
    {
        int temp = data[Index(i, colA)];
        data[Index(i, colA)] = data[Index(i, colB)];
        data[Index(i, colB)] = temp;
    }
}

int SquareMatrix::GetTrace() const
{
    int value = 0;
    for (int i = 0; i < size; i++)
    {
        value += data[Index(i, i)];
    }
    return value;
}

int SquareMatrix::GetSecondaryTrace() const
{
    int value = 0;
    for (int i = 0; i < size; i++)
    {
        value += data[Index(size - i - 1, i)];
    }
    return value;
}

int SquareMatrix::Index(int row, int col) const
{
    return row * size + col;
}
