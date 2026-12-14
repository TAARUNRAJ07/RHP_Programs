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
    int N, Q;
    cin >> N >> Q;
    vector<int> Nst(N + 1, 1), Pgn(N + 1);

    for (int i = 1; i <= N; i++)
    {
        Pgn[i] = i;
    }

    int c = 0;

    while (Q--)
    {
        int A, P, H;
        cin >> A;
        if (A == 1)
        {
            cin >> P >> H;

            Nst[H]++;
            Nst[Pgn[P]]--;
            if (Nst[H] == 2)
                c++;
            if (Nst[Pgn[P]] == 1)
                c--;
            Pgn[P] = H;
        }
        else if (A == 2)
        {
            cout << c << endl;
        }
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