#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

void solve()
{
    int N;
    cin >> N;
    vector<vector<int>> grid(N, vector<int>(N));
    vector<vector<bool>> vis(N, vector<bool>(N, false));
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cin >> grid[i][j];
        }
    }
    queue<tuple<int, int, int>> q;
    q.push(make_tuple(0, 0, 1));
    vis[0][0] = true;

    int diff[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
    while (!q.empty())
    {
        auto [r, c, steps] = q.front();
        q.pop();

        for (int i = 0; i < 4; i++)
        {
            int ar = r + diff[i][0];
            int ac = c + diff[i][1];
            if (ar >= 0 && ar < N && ac >= 0 && ac < N && !vis[ar][ac])
            {
                if ((steps + 1) % 2 == 0 && grid[r][c] > grid[ar][ac])
                {
                    q.push(make_tuple(ar, ac, steps + 1));
                    vis[ar][ac] = true;
                    if (ar == (N - 1) && ac == (N - 1))
                    {
                        cout << steps + 1 << endl;
                        return;
                    }
                }
                else if ((steps + 1) % 2 == 1 && grid[r][c] < grid[ar][ac])
                {
                    q.push(make_tuple(ar, ac, steps + 1));
                    vis[ar][ac] = true;
                    if (ar == (N - 1) && ac == (N - 1))
                    {
                        cout << steps + 1 << endl;
                        return;
                    }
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