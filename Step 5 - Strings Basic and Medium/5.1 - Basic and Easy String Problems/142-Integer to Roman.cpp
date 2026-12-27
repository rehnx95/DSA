#include <bits/stdc++.h>
using namespace std;

string intToRoman(int number)
{
    const vector<pair<int, string>> symbols = {
        {1000, "M"}, {900, "CM"}, {500, "D"}, {400, "CD"}, {100, "C"},
        {90, "XC"},  {50, "L"},   {40, "XL"}, {10, "X"},   {9, "IX"},
        {5, "V"},    {4, "IV"},   {1, "I"}};
    string answer;
    for (const auto &[value, symbol] : symbols)
    {
        while (number >= value)
        {
            answer += symbol;
            number -= value;
        }
    }
    return answer;
}

int main()
{
    cout << intToRoman(1994) << '\n';
}
