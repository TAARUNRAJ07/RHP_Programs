#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

int find(string S, int N)
{
    int ac, bc, cc;
    ac = bc = cc = 0;
    int i = 0;
    while (i < N)
    {
        if (S[i] == 'A')
            ac++;
        if (S[i] == 'B')
            bc++;
        if (S[i] == 'C')
            cc++;
        if (ac > 0 && bc > 0 && cc > 0)
        {
            return i;
        }
        i++;
    }
    return -1;
}
void solve()
{
    int N;
    cin >> N;
    string S;
    cin >> S;

    int lt = find(S, N);
    reverse(S.rbegin(), S.rend());

    int rt = N - find(S, N) - 1;
    reverse(S.rbegin(), S.rend());

    long ans = 0;

    vector<int> C(3, 0);

    for (int st = lt + 1, end = lt + 1; end < rt; end++)
    {
        C[S[end] - 'A']++;
        while (C[0] > 0 && C[1] > 0 && C[2] > 0)
        {
            ans += rt - end;
            C[S[st] - 'A']--;
            st++;
        }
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