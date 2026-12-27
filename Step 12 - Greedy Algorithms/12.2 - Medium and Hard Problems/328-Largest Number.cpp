#include <bits/stdc++.h>
using namespace std;

string largestNumber(const vector<int> &values)
{
    vector<string> numbers;
    for (int value : values)
        numbers.push_back(to_string(value));
    sort(numbers.begin(), numbers.end(), [](const string &a, const string &b)
         { return a + b > b + a; });

    if (numbers.empty() || numbers[0] == "0")
        return "0";
    string answer;
    for (const string &number : numbers)
        answer += number;
    return answer;
}

int main()
{
    cout << largestNumber({3, 30, 34, 5, 9}) << '\n';
}
