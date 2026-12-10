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
    ll T;
    cin >> N >> T;
    string S;
    cin >> S;

    vector<int> pos, neg;

    for (int i = 0; i < N; i++)
    {
        int x;
        cin >> x;
        if (S[i] == '1')
        {
            pos.push_back(x);
        }
        else
        {
            neg.push_back(x);
        }
    }
    sort(neg.begin(), neg.end());

    ll ans = 0;
    for (int i : pos)
    {
        auto end = upper_bound(neg.begin(), neg.end(), (i + 2 * T));
        auto st = upper_bound(neg.begin(), neg.end(), i);
        ans += end - st;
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