#include "SquareMatrix.h"

// sets size and resizes data vector to size * size
SquareMatrix::SquareMatrix(int size) : size(size)
{
    data.resize(size * size);
}

void SquareMatrix::Set(int row, int col, int value)
{
    // throw error if out of range
    if (row >= size || col >= size || row < 0 || col < 0)
    {
        throw "row or col are outside of range";
    }
    // set the data at the row and col to value
    data[Index(row, col)] = value;
}

int SquareMatrix::Get(int row, int col) const
{
    // throw error if out of range
    if (row >= size || col >= size || row < 0 || col < 0)
    {
        throw "row or col are outside of range";
    }
    // return the data at the row and col
    return data[Index(row, col)];
}

std::string SquareMatrix::ToString() const
{
    // initialize with empty string
    std::string output = "";
    // loop rows - 1
    for (int row = 0; row < size - 1; row++)
    {
        // loop cols - 1
        for (int col = 0; col < size - 1; col++)
        {
            // add the value and a tab
            output += std::to_string(data[Index(row, col)]) + "\t";
        }
        // add the last value and a newline
        output += std::to_string(data[Index(row, size - 1)]) + "\n";
    }
    // loop the last row's cols
    for (int col = 0; col < size - 1; col++)
    {
        // add the value and tab
        output += std::to_string(data[Index(size - 1, col)]) + "\t";
    }
    // add the last value
    output += std::to_string(data[Index(size - 1, size - 1)]);
    // return
    return output;
}

SquareMatrix SquareMatrix::operator+(const SquareMatrix &other) const
{
    // throw error if sizes are mismatched
    if (size != other.size)
    {
        throw "matrix sizes are mismatched";
    }
    // initialize output
    SquareMatrix output = SquareMatrix(size);
    // loop through all data
    for (int i = 0; i < size * size; i++)
    {
        // set output data to componentwise sum
        output.data[i] = data[i] + other.data[i];
    }
    // return output
    return output;
}

SquareMatrix SquareMatrix::operator*(const SquareMatrix &other) const
{
    // throw error if sizes are mismatched
    if (size != other.size)
    {
        throw "matrix sizes are mismatched";
    }
    // initialize output
    SquareMatrix output = SquareMatrix(size);
    // loop rows
    for (int row = 0; row < size; row++)
    {
        // loop cols
        for (int col = 0; col < size; col++)
        {
            // initialize value
            int value = 0;
            // loop indices
            for (int i = 0; i < size; i++)
            {
                // perform dot product
                value += data[Index(row, i)] * other.data[Index(i, col)];
            }
            // set the value in the output
            output.Set(row, col, value);
        }
    }
    // return output
    return output;
}

void SquareMatrix::SwapRows(int rowA, int rowB)
{
    // throw error if out of range
    if (rowA >= size || rowB >= size || rowA < 0 || rowB < 0)
    {
        throw "row is outside of range";
    }
    // loop cols
    for (int i = 0; i < size; i++)
    {
        // swap the values on the two rows
        int temp = data[Index(rowA, i)];
        data[Index(rowA, i)] = data[Index(rowB, i)];
        data[Index(rowB, i)] = temp;
    }
}

void SquareMatrix::SwapCols(int colA, int colB)
{
    // throw error if out of range
    if (colA >= size || colB >= size || colA < 0 || colB < 0)
    {
        throw "col is outside of range";
    }
    // loop rows
    for (int i = 0; i < size; i++)
    {
        // swap the values on the two cols
        int temp = data[Index(i, colA)];
        data[Index(i, colA)] = data[Index(i, colB)];
        data[Index(i, colB)] = temp;
    }
}

int SquareMatrix::GetTrace() const
{
    // initialize value
    int value = 0;
    // loop diagonals
    for (int i = 0; i < size; i++)
    {
        // calculate sum
        value += data[Index(i, i)];
    }
    // return value
    return value;
}

int SquareMatrix::GetSecondaryTrace() const
{
    // initialize value
    int value = 0;
    // loop secondary diagonals
    for (int i = 0; i < size; i++)
    {
        // calculate sum
        value += data[Index(size - i - 1, i)];
    }
    // return value
    return value;
}

int SquareMatrix::Index(int row, int col) const
{
    // return the 1D index from the row and col
    return row * size + col;
}
