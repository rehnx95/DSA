#include <bits/stdc++.h>
using namespace std;

int kthElement(const vector<int> &first, const vector<int> &second, int k)
{
    const vector<int> *a = &first, *b = &second;
    if (a->size() > b->size())
        swap(a, b);

    int low = max(0, k - static_cast<int>(b->size()));
    int high = min(k, static_cast<int>(a->size()));
    while (low <= high)
    {
        int cutA = low + (high - low) / 2;
        int cutB = k - cutA;
        int leftA = cutA == 0 ? INT_MIN : (*a)[cutA - 1];
        int rightA = cutA == a->size() ? INT_MAX : (*a)[cutA];
        int leftB = cutB == 0 ? INT_MIN : (*b)[cutB - 1];
        int rightB = cutB == b->size() ? INT_MAX : (*b)[cutB];

        if (leftA <= rightB && leftB <= rightA)
            return max(leftA, leftB);
        if (leftA > rightB)
            high = cutA - 1;
        else
            low = cutA + 1;
    }
    return -1;
}

int main()
{
    vector<int> first = {2, 3, 6, 7, 9}, second = {1, 4, 8, 10};
    cout << kthElement(first, second, 5) << '\n';
}
