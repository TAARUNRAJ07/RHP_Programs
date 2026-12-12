#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
#include <string>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

void bomb(int row, int col, vector<set<int>> &Rw, vector<set<int>> &Cw)
{
    if (row == -1 || col == -1)
    {
        return;
    }
    Rw[row].erase(col);
    Cw[col].erase(row);
}

void solve()
{
    int H, W, Q;
    cin >> H >> W >> Q;
    vector<set<int>> Rows(H + 1), Cols(W + 1);
    for (int i = 1; i <= H; i++)
    {
        for (int j = 1; j <= W; j++)
        {
            Rows[i].insert(j);
            Cols[j].insert(i);
        }
    }

    while (Q--)
    {
        int R, C;
        cin >> R >> C;
        auto lb = Rows[R].lower_bound(C);
        if (lb != Rows[R].end() && *lb == C)
        {
            bomb(R, C, Rows, Cols);
            continue;
        }
        int Rcol = -1, Lcol = -1;
        if (lb != Rows[R].end())
        {
            Rcol = *lb;
        }
        if (lb != Rows[R].begin() && !Rows[R].empty())
        {
            auto it = prev(lb);
            Lcol = *it;
        }

        auto Clb = Cols[C].lower_bound(R);
        int Trow = -1, Brow = -1;
        if (Clb != Cols[C].end())
        {
            Brow = *Clb;
        }
        if (Clb != Cols[C].begin() && !Cols[C].empty())
        {
            auto Cit = prev(Clb);
            Trow = *Cit;
        }

        bomb(Trow, C, Rows, Cols);
        bomb(Brow, C, Rows, Cols);
        bomb(R, Lcol, Rows, Cols);
        bomb(R, Rcol, Rows, Cols);
    }

    int ans = 0;
    for (int i = 1; i <= H; i++)
    {
        ans += Rows[i].size();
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