#include <bits/stdc++.h>
using namespace std;

int largestRectangleArea(const vector<int> &heights)
{
    stack<int> indices;
    int answer = 0;
    for (int i = 0; i <= static_cast<int>(heights.size()); ++i)
    {
        int height = i == heights.size() ? 0 : heights[i];
        while (!indices.empty() && heights[indices.top()] > height)
        {
            int bar = heights[indices.top()];
            indices.pop();
            int left = indices.empty() ? -1 : indices.top();
            answer = max(answer, bar * (i - left - 1));
        }
        indices.push(i);
    }
    return answer;
}

int maximalRectangle(const vector<vector<char>> &matrix)
{
    if (matrix.empty())
        return 0;
    vector<int> heights(matrix[0].size(), 0);
    int answer = 0;
    for (const auto &row : matrix)
    {
        for (size_t column = 0; column < row.size(); ++column)
            heights[column] = row[column] == '1' ? heights[column] + 1 : 0;
        answer = max(answer, largestRectangleArea(heights));
    }
    return answer;
}

int main()
{
    vector<vector<char>> matrix = {
        {'1', '0', '1', '0', '0'},
        {'1', '0', '1', '1', '1'},
        {'1', '1', '1', '1', '1'},
        {'1', '0', '0', '1', '0'}};
    cout << maximalRectangle(matrix) << '\n';
}
