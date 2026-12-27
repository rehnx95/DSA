#include <bits/stdc++.h>
using namespace std;

int main()
{
    int rows = 4;
    for (int row = 1; row <= rows; ++row)
    {
        for (int column = 0; column < row; ++column)
            cout << '*';
        cout << '\n';
    }
}
