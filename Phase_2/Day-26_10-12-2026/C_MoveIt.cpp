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
    int N, wt, S = 0;
    cin >> N;
    vector<int> A(N), M(N + 1, 0);
    for (int i = 0; i < N; i++)
    {
        cin >> A[i];
    }

    for (int i = 0; i < N; i++)
    {
        cin >> wt;
        M[A[i]] = max(M[A[i]], wt);
        S += wt;
    }

    for (int i = 1; i <= N; i++)
    {
        S -= M[i];
    }
    cout << S << endl;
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