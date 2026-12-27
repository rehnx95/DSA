#include <bits/stdc++.h>
using namespace std;

class LRUCache
{
    int capacity;
    list<pair<int, int>> values;
    unordered_map<int, list<pair<int, int>>::iterator> positions;

  public:
    explicit LRUCache(int capacity) : capacity(capacity) {}

    int get(int key)
    {
        auto found = positions.find(key);
        if (found == positions.end())
            return -1;
        values.splice(values.begin(), values, found->second);
        return found->second->second;
    }

    void put(int key, int value)
    {
        if (capacity <= 0)
            return;
        auto found = positions.find(key);
        if (found != positions.end())
        {
            found->second->second = value;
            values.splice(values.begin(), values, found->second);
            return;
        }
        if (values.size() == static_cast<size_t>(capacity))
        {
            positions.erase(values.back().first);
            values.pop_back();
        }
        values.emplace_front(key, value);
        positions[key] = values.begin();
    }
};

int main()
{
    LRUCache cache(2);
    cache.put(1, 1);
    cache.put(2, 2);
    cout << cache.get(1) << ' ';
    cache.put(3, 3);
    cout << cache.get(2) << '\n';
}
