#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

struct Edge
{
    int u, v, c;
};

void solve()
{
    int N, M;
    cin >> N >> M;
    vector<Edge> G(M);
    vector<ll> dp(N + 1), npU(M), npV(M);

    for (int i = 0; i < M; i++)
    {
        int u, v, c;
        cin >> u >> v >> c;
        G[i].u = u;
        G[i].v = v;
        G[i].c = c;
    }
    sort(G.begin(), G.end(), [](Edge a, Edge b)
         { return a.c < b.c; });

    // for (int i = 0; i < M; i++)
    // {
    //     cout << G[i].u << " " << G[i].v << " " << G[i].c << endl;
    // }
    // for (int i = 0; i < M; i++) {
    //     auto [c, u, v] = G[i];
    //     npU[i] = dp[v] + c;
    //     npV[i] = dp[u] + c;
    //     ans = max(ans, max(npU[i], npV[i]));
    // }

    ll ans = 0;
    for (int st = 0, end = 0; end < M;)
    {
        while (end < M && G[st].c == G[end].c)
        {
            end++;
        }
        for (int i = st; i < end; i++)
        {
            int u = G[i].u, v = G[i].v, c = G[i].c;
            npU[i] = dp[v] + c;
            npV[i] = dp[u] + c;
            ans = max(ans, max(npU[i], npV[i]));
        }
        for (int i = st; i < end; i++)
        {
            int u = G[i].u, v = G[i].v, c = G[i].c;
            dp[u] = max(dp[u], npU[i]);
            dp[v] = max(dp[v], npV[i]);
        }
        st = end;
    }
    cout << ans << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
}