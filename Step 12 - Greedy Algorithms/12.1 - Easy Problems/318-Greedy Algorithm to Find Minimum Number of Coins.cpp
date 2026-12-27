#include <bits/stdc++.h>
using namespace std;

vector<int> minimumCoins(int amount)
{
    const vector<int> denominations = {1000, 500, 100, 50, 20, 10, 5, 2, 1};
    vector<int> coins;
    for (int coin : denominations)
    {
        while (amount >= coin)
        {
            coins.push_back(coin);
            amount -= coin;
        }
    }
    return coins;
}

int main()
{
    vector<int> coins = minimumCoins(93);
    cout << coins.size() << '\n';
    for (int coin : coins)
        cout << coin << ' ';
    cout << '\n';
}
