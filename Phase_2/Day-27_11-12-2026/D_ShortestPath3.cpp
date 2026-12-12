#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <string>
#include <iomanip>

#define ll long long int
#define INF 2e17 + 5

using namespace std;

void solve()
{
    int N, M;
    cin >> N >> M;
    vector<int> A(N + 1);
    for (int i = 1; i <= N; i++)
    {
        cin >> A[i];
    }

    vector<vector<pair<int, ll>>> B(N + 1);

    for (int i = 1; i <= M; i++)
    {
        int u, v, b;
        cin >> u >> v >> b;
        B[u].push_back(make_pair(v, b + A[v]));
        B[v].push_back(make_pair(u, b + A[u]));
    }

    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<>> pq;

    pq.push(make_pair(A[1], 1));

    vector<ll> cost(N + 1, INF);

    while (!pq.empty())
    {
        auto [cc, node] = pq.top();
        pq.pop();

        if (cc > cost[node])
            continue;

        for (auto p : B[node])
        {
            ll nw = cc + p.second;
            if (nw < cost[p.first])
            {
                cost[p.first] = nw;
                pq.push(make_pair(nw, p.first));
            }
        }
    }
    for (int i = 2; i <= N; i++)
    {
        cout << cost[i] << " ";
    }
    cout << endl;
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