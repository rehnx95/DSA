#include <bits/stdc++.h>
using namespace std;

vector<int> findPeakGrid(const vector<vector<int>> &matrix)
{
    int rows = matrix.size(), columns = matrix[0].size();
    int low = 0, high = columns - 1;
    while (low <= high)
    {
        int column = low + (high - low) / 2;
        int row = 0;
        for (int i = 1; i < rows; ++i)
        {
            if (matrix[i][column] > matrix[row][column])
                row = i;
        }
        int left = column == 0 ? INT_MIN : matrix[row][column - 1];
        int right = column + 1 == columns ? INT_MIN : matrix[row][column + 1];
        if (matrix[row][column] > left && matrix[row][column] > right)
            return {row, column};
        if (left > matrix[row][column])
            high = column - 1;
        else
            low = column + 1;
    }
    return {-1, -1};
}

int main()
{
    vector<vector<int>> matrix = {{1, 4}, {3, 2}};
    vector<int> peak = findPeakGrid(matrix);
    cout << peak[0] << ' ' << peak[1] << '\n';
}
