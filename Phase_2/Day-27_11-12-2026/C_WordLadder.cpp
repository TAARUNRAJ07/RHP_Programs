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
    string S, T;
    cin >> S >> T;
    int c = 0, n = S.size();

    vector<string> A;

    for (int i = 0; i < n; i++)
    {
        if (S[i] > T[i])
        {
            S[i] = T[i];
            c++;
            A.push_back(S);
        }
    }

    for (int i = n - 1; i >= 0; i--)
    {
        if (S[i] != T[i])
        {
            S[i] = T[i];
            c++;
            A.push_back(S);
        }
    }

    cout << c << endl;
    for (int i = 0; i < c; i++)
    {
        cout << A[i] << endl;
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