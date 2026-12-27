#include <bits/stdc++.h>
using namespace std;

double findMedianSortedArrays(const vector<int> &first, const vector<int> &second)
{
    const vector<int> *a = &first, *b = &second;
    if (a->size() > b->size())
        swap(a, b);

    int low = 0, high = a->size();
    int leftSize = (a->size() + b->size() + 1) / 2;
    while (low <= high)
    {
        int cutA = low + (high - low) / 2;
        int cutB = leftSize - cutA;
        int leftA = cutA == 0 ? INT_MIN : (*a)[cutA - 1];
        int rightA = cutA == a->size() ? INT_MAX : (*a)[cutA];
        int leftB = cutB == 0 ? INT_MIN : (*b)[cutB - 1];
        int rightB = cutB == b->size() ? INT_MAX : (*b)[cutB];

        if (leftA <= rightB && leftB <= rightA)
        {
            if ((a->size() + b->size()) % 2)
                return max(leftA, leftB);
            return (static_cast<double>(max(leftA, leftB)) +
                    min(rightA, rightB)) /
                   2.0;
        }
        if (leftA > rightB)
            high = cutA - 1;
        else
            low = cutA + 1;
    }
    return 0;
}

int main()
{
    vector<int> first = {1, 3}, second = {2};
    cout << findMedianSortedArrays(first, second) << '\n';
}
