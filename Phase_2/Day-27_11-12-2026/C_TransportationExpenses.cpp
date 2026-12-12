#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

ll find(vector<ll> &A, ll val)
{
    ll tot = 0;
    for (ll et : A)
    {
        tot += min(et, val);
    }
    return tot;
}
void solve()
{
    int N;
    ll M;
    cin >> N >> M;
    vector<ll> A(N);
    ll S = 0;
    for (int i = 0; i < N; i++)
    {
        cin >> A[i];
        S += A[i];
    }

    if (S <= M)
    {
        cout << "infinite" << endl;
        return;
    }

    ll lt = 0;
    ll rt = M;

    while (lt + 1 < rt)
    {
        ll mid = lt + (rt - lt) / 2;
        ll sSum = find(A, mid);

        if (sSum <= M)
        {
            lt = mid;
        }
        else
        {
            rt = mid;
        }
    }
    cout << lt << endl;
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