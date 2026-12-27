#include <bits/stdc++.h>
using namespace std;

void reverseString(string &value, size_t left, size_t right)
{
    if (left >= right)
        return;
    swap(value[left], value[right]);
    reverseString(value, left + 1, right - 1);
}

int main()
{
    string value = "hello";
    if (!value.empty())
        reverseString(value, 0, value.size() - 1);
    cout << value << '\n';
}
