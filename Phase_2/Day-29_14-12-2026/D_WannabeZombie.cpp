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
    int N;
    cin >> N;
    vector<int> A(N + 1), res(N + 1);
    for (int i = 1; i <= N; i++)
        cin >> A[i];

    res[1] = res[N] = (A[N] - A[1]) / 2;

    for (int k = 2; k < N; k++)
    {
        int lc = (A[k] - A[k - 1]) + (A[k - 1] - A[1]) / 2;
        int rc = (A[k + 1] - A[k]) + (A[N] - A[k + 1]) / 2;
        int p1 = max(lc, rc);

        int flc = (A[k] - A[k - 1]) / 2;
        lc = flc + (A[k - 1] - A[1]) / 2;
        rc = flc + (A[N] - A[k]) / 2;
        int p2 = max(lc, rc);

        int frc = (A[k + 1] - A[k]) / 2;
        lc = frc + (A[k] - A[1]) / 2;
        rc = frc + (A[N] - A[k + 1]) / 2;
        int p3 = max(lc, rc);

        res[k] = min(p1, min(p2, p3));
    }
    for (int i = 1; i <= N; i++)
    {
        cout << res[i] << endl;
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