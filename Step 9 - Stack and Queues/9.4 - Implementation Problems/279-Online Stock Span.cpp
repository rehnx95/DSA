#include <bits/stdc++.h>
using namespace std;

class StockSpanner
{
    stack<pair<int, int>> prices;

  public:
    int next(int price)
    {
        int span = 1;
        while (!prices.empty() && prices.top().first <= price)
        {
            span += prices.top().second;
            prices.pop();
        }
        prices.push({price, span});
        return span;
    }
};

int main()
{
    StockSpanner stock;
    for (int price : {100, 80, 60, 70, 60, 75, 85})
        cout << stock.next(price) << ' ';
    cout << '\n';
}
