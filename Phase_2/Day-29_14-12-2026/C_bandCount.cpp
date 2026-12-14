#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

int dist(vector<int> &A, int fr, int to)
{
    auto uit = upper_bound(A.begin(), A.end(), to);
    auto lit = lower_bound(A.begin(), A.end(), fr);
    return (uit - lit);
}
void solve()
{
    int R, C, N, Q;
    cin >> R >> C >> N >> Q;
    vector<int> Rp(N), Cp(N);
    while (N--)
    {
        int r, c;
        cin >> r >> c;
        Rp.push_back(r);
        Cp.push_back(c);
    }
    sort(Rp.begin(), Rp.end());
    sort(Cp.begin(), Cp.end());
    while (Q--)
    {
        int q, fr, to;
        cin >> q >> fr >> to;
        if (q == 1)
        {
            cout << dist(Rp, fr, to);
        }
        else
        {
            cout <<  dist(Cp, fr, to);
        }
        cout << endl;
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