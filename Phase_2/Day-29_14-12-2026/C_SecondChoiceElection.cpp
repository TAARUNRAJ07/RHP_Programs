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
    vector<int> votes(N + 1);
    map<int, vector<int>> scm;
    for (int i = 1; i <= M; i++)
    {
        int fc, sc;
        cin >> fc >> sc;
        votes[fc]++;
        scm[fc].push_back(sc);
    }
    vector<pair<int, int>> candidate;
    for (int can = 1; can <= N; can++)
    {
        candidate.push_back(make_pair(votes[can], can));
    }
    auto cmpFn = [](const pair<int, int> &a, const pair<int, int> &b)
    {
        if (a.first == b.first)
        {
            return a.second < b.second;
        }
        return a.first > b.first;
    };
    sort(candidate.begin(), candidate.end(), cmpFn);
    for (int k = 1; k <= N; k++)
    {
        auto winner = candidate[0];
        if (winner.second == k)
        {
            winner = candidate[1];
        }
        map<int, int> addn;
        for (int sc : scm[k])
        {
            if (addn.find(sc) == addn.end())
            {
                addn[sc] = 0;
            }
            addn[sc]++;
            if (votes[sc] + addn[sc] > votes[winner.second] + addn[winner.second])
            {
                winner = make_pair(votes[sc], sc);
            }
            else if ((votes[sc] + addn[sc] == votes[winner.second] + addn[winner.second]) && sc < winner.second)
            {
                winner = make_pair(votes[sc], sc);
            }
        }
        cout << winner.second << endl;
    }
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