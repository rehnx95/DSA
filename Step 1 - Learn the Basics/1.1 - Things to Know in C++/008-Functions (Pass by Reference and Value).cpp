#include <bits/stdc++.h>
using namespace std;

void incrementCopy(int value)
{
    ++value;
}

void incrementReference(int &value)
{
    ++value;
}

int main()
{
    int number = 5;
    incrementCopy(number);
    cout << number << ' ';
    incrementReference(number);
    cout << number << '\n';
}
