#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <queue>

#define ll long long int
#define INF 2e9

using namespace std;

struct Road
{
    int u, v, clr;
};

void solve()
{
    int N, M;
    cin >> N >> M;
    map<int, vector<int>> m;
    vector<Road> roads(M + 1);
    for (int i = 1; i <= M; i++)
    {
        cin >> roads[i].u >> roads[i].v >> roads[i].clr;
        m[roads[i].u].push_back(i);
    }
    queue<pair<int, int>> q;
    q.push(make_pair(1, 0));

    int steps = -1;
    while (!q.empty())
    {
        steps++;
        int qsize = q.size();

        // vector<int> nv;
        for (int c = 1; c <= qsize; c++)
        {
            auto [city, color] = q.front();
            q.pop();
            if (city == N)
            {
                cout << steps << endl;
                return;
            }
            vector<int> nv;
            for (int r : m[city])
            {
                if (roads[r].clr != color)
                {
                    q.push(make_pair(roads[r].v, roads[r].clr));
                }
                else
                {
                    nv.push_back(r);
                }
            }
            m[city] = nv;
        }
    }
    cout << -1 << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--)
    {
        solve();
    }
}