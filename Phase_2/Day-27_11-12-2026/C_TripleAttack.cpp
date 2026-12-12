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
    ll T = 0;

    for (int i = 0; i < N; i++)
    {
        ll val;
        cin >> val;
        if (val >= 5)
        {
            T += 3 * (val / 5);
            val = val % 5;
        }
        while (val > 0)
        {
            T++;
            if (T % 3 == 0)
            {
                val -= 3;
            }
            else
            {
                val--;
            }
        }
    }
    cout << T << endl;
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