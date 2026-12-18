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
    int N, M;
    cin >> N >> M;
    vector<bool> rooks(M + 1);
    vector<int> Rm(N + 1), Cm(N + 1);
    for (int i = 1; i <= M; i++)
    {
        int R, C;
        cin >> R >> C;
        rooks[Rm[R]] = true;
        Rm[R] = i;
        rooks[Cm[C]] = true;
        Cm[C] = i;
    }
    int cnt = 0;
    for (int i = 1; i <= M; i++)
    {
        if (!rooks[i])
        {
            cnt++;
        }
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