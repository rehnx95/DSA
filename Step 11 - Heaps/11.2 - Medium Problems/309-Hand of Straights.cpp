#include <bits/stdc++.h>
using namespace std;

bool isNStraightHand(const vector<int> &hand, int groupSize)
{
    if (groupSize <= 0 || hand.size() % groupSize != 0)
        return false;
    map<int, int> frequency;
    for (int card : hand)
        ++frequency[card];

    while (!frequency.empty())
    {
        int first = frequency.begin()->first;
        for (int offset = 0; offset < groupSize; ++offset)
        {
            auto found = frequency.find(first + offset);
            if (found == frequency.end())
                return false;
            if (--found->second == 0)
                frequency.erase(found);
        }
    }
    return true;
}

int main()
{
    cout << boolalpha << isNStraightHand({1, 2, 3, 6, 2, 3, 4, 7, 8}, 3) << '\n';
}
