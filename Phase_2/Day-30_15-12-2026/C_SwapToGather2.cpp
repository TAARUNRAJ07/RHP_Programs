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
    int N, OnesCnt = 0;
    string s;
    cin >> N;
    cin >> s;

    for (int i = 0; i < N; i++)
    {
        if (s[i] == '1')
        {
            OnesCnt++;
        }
    }
    int zerozCnt = 0;
    for (int i = 0; i < OnesCnt; i++)
    {
        if (s[i] == '0')
        {   
            zerozCnt++;
        }
    }
    int ans = zerozCnt;

    for (int i = OnesCnt; i < N; i++)
    {
        if (s[i - OnesCnt] == '0')
        {
            zerozCnt--;
        }
        if (s[i] == '0')
        {
            zerozCnt++;
        }
        ans = min(ans, zerozCnt);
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