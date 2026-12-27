#include <bits/stdc++.h>
using namespace std;

int main()
{
    char operation = '*';
    int left = 6, right = 7;
    switch (operation)
    {
    case '+':
        cout << left + right << '\n';
        break;
    case '-':
        cout << left - right << '\n';
        break;
    case '*':
        cout << left * right << '\n';
        break;
    case '/':
        if (right != 0)
            cout << static_cast<double>(left) / right << '\n';
        break;
    default:
        cout << "Unknown operation\n";
    }
}
