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
    int N, K;
    cin >> N >> K;
    int low = N, high = N, i = 0;
    while (low >= K || high >= K)
    {
        if (low == K || high == K)
        {
            cout << i << endl;
            return;
        }
        i++;
        low = low / 2;
        high = (high + 1) / 2;
    }
    cout << -1 << endl;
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