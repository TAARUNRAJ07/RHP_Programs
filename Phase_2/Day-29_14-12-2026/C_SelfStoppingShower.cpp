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
    int N, K, T;
    cin >> N >> K >> T;
    vector<int> A(N);
    for (int i = 0; i < N; i++)
        cin >> A[i];
    sort(A.begin(), A.end());
    int till = 0, ans = 0;

    for (int pt : A)
    {
        if (till < T && till < pt)
        {
            int gap = min(T, pt) - till;
            ans += (gap - 1) / K + 1;
        }
        till = pt + K;
    }
    if (till < T)
    {
        int gap = T - till;
        ans += (gap - 1) / K + 1;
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