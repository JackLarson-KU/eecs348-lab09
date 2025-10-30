#pragma once

#include <string>
#include <vector>

class SquareMatrix
{
public:
    SquareMatrix(int size);
    void Set(int row, int col, int value);

    int Get(int row, int col) const;

    // const std::string &ToString() const;

    // SquareMatrix operator+(const SquareMatrix &other) const;
    // SquareMatrix operator*(const SquareMatrix &other) const;

    // SquareMatrix SwapRows(int rowA, int rowB) const;
    // SquareMatrix SwapCols(int colA, int colB) const;

    // int GetTrace() const;
    // int GetSecondaryTrace() const;

private:
    int &At(int row, int col);
    std::vector<int> data;
};