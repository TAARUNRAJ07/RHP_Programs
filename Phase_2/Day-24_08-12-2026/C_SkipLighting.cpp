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
    string s;
    cin >> s;
    int count = 0;
    for (int i = 0; i < N; i++)
    {
        if (s[i] == 'o' && i < K)
            count++;
        else if (s[i] == 'o' && s[i - K] == '.')
            count++;
    }
    cout << count << endl;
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