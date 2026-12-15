#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

void dfs(vector<vector<int>> &grid, int R, int C, int r, int c, int &count, int noObsCnt)
{
    if (r < 0 || r >= R || c < 0 || c >= C || grid[r][c] == -1)
    {
        return;
    }
    if (grid[r][c] == 2)
    {
        if (noObsCnt == 1)
        {
            count++;
            return;
        }
    }

    int dir[4][2] = {{0, -1}, {1, 0}, {0, 1}, {-1, 0}};

    for (int i = 0; i < 4; i++)
    {
        int temp = grid[r][c];
        grid[r][c] = -1;
        int ar = r + dir[i][0];
        int ac = c + dir[i][1];
        dfs(grid, R, C, ar, ac, count, noObsCnt - 1);
        grid[r][c] = temp;
    }
}

int uniquePathsIII(vector<vector<int>> &grid)
{
    int R = grid.size();
    int C = grid[0].size();

    int noObsCnt = 0;
    int sr, sc;

    for (int i = 0; i < R; i++)
    {
        for (int j = 0; j < C; j++)
        {
            if (grid[i][j] != -1)
            {
                noObsCnt++;
            }
            if (grid[i][j] == 1)
            {
                sr = i;
                sc = j;
            }
        }
    }

    int count = 0;
    dfs(grid, R, C, sr, sc, count, noObsCnt);
    return count;
}

void solve()
{
    int R, C;
    cin >> R >> C;

    vector<vector<int>> grid(R, vector<int>(C));

    for (int i = 0; i < R; i++)
    {
        for (int j = 0; j < C; j++)
        {
            cin >> grid[i][j];
        }
    }
    cout << uniquePathsIII(grid);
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