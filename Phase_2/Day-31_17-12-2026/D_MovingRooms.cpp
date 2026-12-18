#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

void solve()
{
    int N;
    cin >> N;
    vector<int> P(N + 1), dp(N+1);
    for (int i = 1; i <= N; i++)
    {
        cin >> P[i];
    }
    int pow = 1, val = 2;
    while (val < N)
    {
        val *= 2;
        pow++;
    }
    for (int i = 0; i < pow; i++) {
        for (int j = 1; j <= N; j++) {
            dp[j] = P[P[j]];
        }
        P = dp;
    }
    vector<int> cnt(200001, 0);
    for (int i = 1; i <= N; i++) {
        cnt[P[i]]++;
    }
    ll ans = 0;
    for (int i = 0; i <= 200001; i++) {
        if (cnt[i] > 1) {
            ll v = 1LL * cnt[i];
            ans += (v * (v - 1)) / 2;
        }
    }
    cout << ans << endl;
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