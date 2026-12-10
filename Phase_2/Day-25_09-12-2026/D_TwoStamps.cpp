#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <set>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

void solve()
{
    int N, M;
    cin >> N >> M;
    vector<pair<int, int>> S(N), T(M);
    set<pair<int, int>> tar;

    for (int i = 0; i < N; i++)
    {
        cin >> S[i].first >> S[i].second;
    }
    for (int i = 0; i < M; i++)
    {
        cin >> T[i].first >> T[i].second;
        tar.insert(T[i]);
    }

    sort(S.begin(), S.end());
    sort(T.begin(), T.end());

    int x1, x2, y1, y2;
    x1 = T[0].first - S[0].first;
    y1 = T[0].second - S[0].second;

    x2 = T[M - 1].first - S[N - 1].first;
    y2 = T[M - 1].second - S[N - 1].second;

    set<pair<int, int>> res;

    for (int i = 0; i < N; i++)
    {
        pair<int, int> p1 = make_pair(S[i].first + x1, S[i].second + y1);
        pair<int, int> p2 = make_pair(S[i].first + x2, S[i].second + y2);

        if (!tar.count(p1) || !tar.count(p2))
        {
            cout << -1 << endl;
            return;
        }
        res.insert(p1);
        res.insert(p2);
    }

    if (res.size() != M)
    {
        cout << -1 << endl;
        return;
    }

    cout << 2 << endl;
    cout << x1 << " " << y1 << endl;
    cout << x2 << " " << y2 << endl;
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