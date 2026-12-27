#include <bits/stdc++.h>
using namespace std;

class LFUCache
{
    int capacity;
    int minimumFrequency = 0;
    unordered_map<int, pair<int, int>> entries;
    unordered_map<int, list<int>> frequencies;
    unordered_map<int, list<int>::iterator> positions;

    void touch(int key)
    {
        int frequency = entries[key].second;
        frequencies[frequency].erase(positions[key]);
        if (frequencies[frequency].empty())
        {
            frequencies.erase(frequency);
            if (minimumFrequency == frequency)
                ++minimumFrequency;
        }
        ++entries[key].second;
        frequencies[entries[key].second].push_front(key);
        positions[key] = frequencies[entries[key].second].begin();
    }

  public:
    explicit LFUCache(int capacity) : capacity(capacity) {}

    int get(int key)
    {
        if (!entries.count(key))
            return -1;
        touch(key);
        return entries[key].first;
    }

    void put(int key, int value)
    {
        if (capacity <= 0)
            return;
        if (entries.count(key))
        {
            entries[key].first = value;
            touch(key);
            return;
        }
        if (entries.size() == static_cast<size_t>(capacity))
        {
            int removed = frequencies[minimumFrequency].back();
            frequencies[minimumFrequency].pop_back();
            if (frequencies[minimumFrequency].empty())
                frequencies.erase(minimumFrequency);
            positions.erase(removed);
            entries.erase(removed);
        }
        entries[key] = {value, 1};
        frequencies[1].push_front(key);
        positions[key] = frequencies[1].begin();
        minimumFrequency = 1;
    }
};

int main()
{
    LFUCache cache(2);
    cache.put(1, 1);
    cache.put(2, 2);
    cout << cache.get(1) << ' ';
    cache.put(3, 3);
    cout << cache.get(2) << ' ' << cache.get(3) << '\n';
}
