#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <iomanip>
#include <queue>

#define ll long long int
#define INF 2e9

using namespace std;

void solve()
{
    int R, C;
    cin >> R >> C;
    vector<vector<char>> grid(R, vector<char>(C));
    queue<pair<int, int>> q;
    for (int i = 0; i < R; i++)
    {
        for (int j = 0; j < C; j++)
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'R')
            {
                q.push(make_pair(i, j));
                grid[i][j] = '1';
            }
        }
    }
    int diff[8][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}, {-1, -1}, {-1, 1}, {1, -1}, {1, 1}};
    int steps = -1;
    while (!q.empty())
    {
        steps++;
        int qsize = q.size();
        for (int ctr = 1; ctr <= qsize; ctr++) {
            auto [r, c] = q.front();
            q.pop();
            for (int i = 0; i < 8; i++)
            {
                int ar = r + diff[i][0];
                int ac = c + diff[i][1];
                if (ar >= 0 && ar < R && ac >= 0 && ac < C && grid[ar][ac] != '1')
                {
                    if (grid[ar][ac] == 'C')
                    {
                        cout << steps + 1 << endl;
                        return;
                    }
                    grid[ar][ac] = '1';
                    q.push(make_pair(ar, ac));
                }
            }
        }
    }
    cout << -1 << endl;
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