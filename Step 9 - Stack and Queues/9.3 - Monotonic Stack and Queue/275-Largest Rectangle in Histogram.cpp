#include <bits/stdc++.h>
using namespace std;

long long largestRectangleArea(const vector<int> &heights)
{
    stack<int> indices;
    long long answer = 0;
    for (int i = 0; i <= static_cast<int>(heights.size()); ++i)
    {
        int currentHeight = i == heights.size() ? 0 : heights[i];
        while (!indices.empty() && heights[indices.top()] > currentHeight)
        {
            int height = heights[indices.top()];
            indices.pop();
            int left = indices.empty() ? -1 : indices.top();
            answer = max(answer, 1LL * height * (i - left - 1));
        }
        indices.push(i);
    }
    return answer;
}

int main()
{
    cout << largestRectangleArea({2, 1, 5, 6, 2, 3}) << '\n';
}
