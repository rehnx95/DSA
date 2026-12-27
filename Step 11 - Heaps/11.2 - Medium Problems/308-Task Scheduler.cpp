#include <bits/stdc++.h>
using namespace std;

int leastInterval(const vector<char> &tasks, int cooldown)
{
    if (tasks.empty())
        return 0;
    vector<int> frequency(26, 0);
    for (char task : tasks)
        ++frequency[task - 'A'];
    int maximumFrequency = *max_element(frequency.begin(), frequency.end());
    int mostFrequentTasks = count(frequency.begin(), frequency.end(), maximumFrequency);
    int slots = (maximumFrequency - 1) * (cooldown + 1) + mostFrequentTasks;
    return max(static_cast<int>(tasks.size()), slots);
}

int main()
{
    vector<char> tasks = {'A', 'A', 'A', 'B', 'B', 'B'};
    cout << leastInterval(tasks, 2) << '\n';
}
