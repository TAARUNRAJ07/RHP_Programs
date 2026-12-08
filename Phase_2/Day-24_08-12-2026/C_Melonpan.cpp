#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

void solve() {
    int N;
    cin >> N;
    vector<vector<int>> grid(N, vector<int>(N));
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> grid[i][j];
        }
    }
    queue<tuple<int, int, int>> q;
    q.push(make_tuple(0, 0, 0));

    int diff[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
    while(!q.empty()) {
        auto [r, c, steps] = q.front();
        q.pop();
        for (int i = 0; i < 4; i++) {
            int ar = r + diff[i][0];
            int ac = c + diff[i][1];
            if (ar >= 0 && ar < R && ac >= 0 && ac < C && grid[ar][ac] != '1')
        }

    }

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while(t--) {
        solve();
    }
}