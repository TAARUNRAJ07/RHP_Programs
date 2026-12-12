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
    vector<pair<ll, ll>> M(N);
    for (int i = 0; i < N; i++)
    {
        ll L;
        ll P;
        cin >> L >> P;
        M[i] = make_pair(L, P);
    }

    vector<ll> dp(6001, INF);
    dp[0] = dp[1] = 0;
    int mx = 1;
    for (int i = 0; i < N - 1; i++)
    {
        ll cml = M[i].first;
        if (cml > mx)
            continue;
        for (int l = mx; l >= cml; l--)
        {
            ll cur = dp[l] + M[i].second;
            dp[l + 1] = min(dp[l + 1], cur);
        }
        mx++;
    }
    ll need = M[N - 1].first;

    if (mx >= need)
    {
        cout << dp[(int)need] + M[N - 1].second << endl;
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