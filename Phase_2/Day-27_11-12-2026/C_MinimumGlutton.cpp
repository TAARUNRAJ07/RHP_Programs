#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

int findMin(vector<int> &A, int N, ll X)
{
    ll S = 0;
    for (int i = 0; i < N; i++)
    {
        S += A[i];
        if (S > X)
        {
            return i + 1;
        }
    }
    return N;
}

void solve()
{
    int N;
    ll X, Y;
    cin >> N >> X >> Y;
    vector<int> A(N), B(N);
    for (int i = 0; i < N; i++)
    {
        cin >> A[i];
    }
    for (int i = 0; i < N; i++)
    {
        cin >> B[i];
    }

    sort(A.rbegin(), A.rend());
    sort(B.rbegin(), B.rend());

    cout << min(findMin(A, N, X), findMin(B, N, Y)) << endl;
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