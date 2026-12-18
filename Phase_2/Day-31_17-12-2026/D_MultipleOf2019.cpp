#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
#include <string>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

void solve()
{
    string s;
    cin >> s;
    int base = 2019;
    int N = s.size();
    int rem = 0, div = 1;
    map<int, int> m;
    m[rem]++;
    ll cnt = 0;

    for (int i = N - 1; i >= 0; i--)
    {
        int dig = s[i] - '0';
        rem = rem + (div * dig);
        rem = rem % base;
        cnt += m[rem];
        m[rem]++;
        div = (div * 10) % base;
    }
    cout << cnt << endl;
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