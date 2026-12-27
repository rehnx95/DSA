#include <bits/stdc++.h>
using namespace std;

double minimizeMaxDistance(const vector<int> &stations, int newStations)
{
    if (stations.size() < 2)
        return 0;
    vector<int> pieces(stations.size() - 1, 1);
    for (int added = 0; added < newStations; ++added)
    {
        int bestInterval = 0;
        double bestLength = -1;
        for (size_t i = 0; i + 1 < stations.size(); ++i)
        {
            double length = static_cast<double>(stations[i + 1] - stations[i]) / pieces[i];
            if (length > bestLength)
            {
                bestLength = length;
                bestInterval = static_cast<int>(i);
            }
        }
        ++pieces[bestInterval];
    }

    double answer = 0;
    for (size_t i = 0; i + 1 < stations.size(); ++i)
        answer = max(answer, static_cast<double>(stations[i + 1] - stations[i]) / pieces[i]);
    return answer;
}

int main()
{
    vector<int> stations = {1, 2, 3, 4, 5};
    cout << fixed << setprecision(2) << minimizeMaxDistance(stations, 4) << '\n';
}
