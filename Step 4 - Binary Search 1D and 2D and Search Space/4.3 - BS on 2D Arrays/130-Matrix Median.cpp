#include <bits/stdc++.h>
using namespace std;

int matrixMedian(const vector<vector<int>> &matrix)
{
    int low = INT_MAX, high = INT_MIN;
    int rows = matrix.size(), columns = matrix[0].size();
    for (const auto &row : matrix)
    {
        low = min(low, row.front());
        high = max(high, row.back());
    }

    int target = (rows * columns) / 2;
    while (low <= high)
    {
        int middle = low + (high - low) / 2;
        int count = 0;
        for (const auto &row : matrix)
            count += upper_bound(row.begin(), row.end(), middle) - row.begin();
        if (count <= target)
            low = middle + 1;
        else
            high = middle - 1;
    }
    return low;
}

int main()
{
    vector<vector<int>> matrix = {{1, 3, 5}, {2, 6, 9}, {3, 6, 9}};
    cout << matrixMedian(matrix) << '\n';
}
