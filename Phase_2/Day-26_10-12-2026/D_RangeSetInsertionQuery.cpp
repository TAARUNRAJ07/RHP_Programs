#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <set>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

void solve()
{
    int N, Q;
    cin >> N >> Q;
    map<int, vector<pair<int, int>>> M;

    for (int i = 0; i < Q; i++)
    {
        int L, R, X;
        cin >> L >> R >> X;
        M[X].push_back(make_pair(L, R));
    }

    vector<int> S(N + 2, 0);
    for (int i = 1; i <= Q; i++)
    {
        if (M[i].empty())
            continue;
        sort(M[i].begin(), M[i].end());
        int lt = M[i][0].first;
        int rt = M[i][0].second;
        for (unsigned int j = 1; j < M[i].size(); j++)
        {
            if (rt + 1 >= M[i][j].first)
            {
                rt = max(rt, M[i][j].second);
            }
            else
            {
                S[lt]++;
                S[rt + 1]--;
                lt = M[i][j].first;
                rt = M[i][j].second;
            }
        }
        S[lt]++;
        S[rt + 1]--;
    }

    int ans = 0;
    for (int i = 1; i <= N; i++)
    {
        ans += S[i];
        cout << ans << " ";
    }
    cout << endl;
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