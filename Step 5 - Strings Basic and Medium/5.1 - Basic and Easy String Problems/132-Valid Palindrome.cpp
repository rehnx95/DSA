#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(const string &value)
{
    int left = 0, right = static_cast<int>(value.size()) - 1;
    while (left < right)
    {
        while (left < right && !isalnum(static_cast<unsigned char>(value[left])))
            ++left;
        while (left < right && !isalnum(static_cast<unsigned char>(value[right])))
            --right;
        if (tolower(static_cast<unsigned char>(value[left])) !=
            tolower(static_cast<unsigned char>(value[right])))
            return false;
        ++left;
        --right;
    }
    return true;
}

int main()
{
    cout << boolalpha << isPalindrome("A man, a plan, a canal: Panama") << '\n';
}
