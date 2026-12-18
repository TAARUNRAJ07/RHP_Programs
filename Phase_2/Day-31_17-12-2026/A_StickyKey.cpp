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
    int N, cnt = 1, ans = 0;
    cin >> N;
    string s;
    cin >> s;
    for (int i = 1; i <= N; i++)
    {
        if (s[i] == s[i - 1])
        {
            cnt++;
            if (cnt == 2)
            {
                ans++;
            }
            continue;
        }
        cnt = 1;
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