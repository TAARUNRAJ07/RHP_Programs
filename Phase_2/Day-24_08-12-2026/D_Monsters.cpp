#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>

#define ll long long int
#define INF 9e12 + 1

using namespace std;

void solve()
{
    int N;
    cin >> N;
    vector<pair<int, ll>> M(N);
    for (int i = 0; i < N; i++)
    {
        int L, P;
        cin >> L >> P;
        M[i] = make_pair(L, P);
    }

    vector<ll> dp(6000, INF);
    dp[0] = dp[1] = 0;
    int mx = 1;
    for (int i = 0; i < N - 1; i++)
    {
        int cml = M[i].first;
        if (cml > mx)
            continue;
        for (int l = mx; l >= cml; l--)
        {
            ll cur = dp[l] + M[i].second;
            dp[l + 1] = min(dp[l + 1], cur);
        }
        // for (int i = 0; i < N; i++)
        // {
        //     cout << dp[i + 1] << " ";
        // }
        // cout << endl;
        mx++;
    }
    int need = M[N - 1].first;

    if (mx >= need)
    {
        cout << dp[need] + M[N - 1].second << endl;
    }
    else
    {
        cout << -1 << endl;
    }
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