#include <bits/stdc++.h>
using namespace std;

void printName(const string &name, int remaining)
{
    if (remaining == 0)
        return;
    cout << name << '\n';
    printName(name, remaining - 1);
}

int main()
{
    printName("Rehan", 3);
}
