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
    vector<tuple<int, int, int>> rd(N);
    ll wt = 0, pp = 0;
    for (int i = 0; i < N; i++)
    {
        int w, p;
        cin >> w >> p;
        rd[i] = make_tuple(w + p, p, w);
        wt += w;
    }
    sort(rd.rbegin(), rd.rend());
    int ans = N;
    for (int i = 0; i < N && pp < wt; i++)
    {
        ans--;
        wt -= get<2>(rd[i]);
        pp += get<1>(rd[i]);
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