#include <iostream>
#include <vector>
#include <set>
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

    vector<int> Pgn(N + 1);
    vector<set<int>> Nst(N + 1);

    for (int i = 1; i <= N; i++)
    {
        Pgn[i] = i;
        Nst[i].insert(i);
    }

    while (Q--)
    {
        int A, X, Y;
        cin >> A;
        if (A < 3)
        {
            cin >> X >> Y;
        }
        if (A == 1)
        {
            Nst[Y].insert(X);
            Nst[Pgn[X]].erase(X);
            Pgn[X] = Y;
        }
        else if (A == 2)
        {
            for (int p : Nst[X])
            {
                Pgn[p] = Y;
            }
            for (int p : Nst[Y])
            {
                Pgn[p] = X;
            }
            set<int> temp = Nst[X];
            Nst[X] = Nst[Y];
            Nst[Y] = temp;
        }
        else if (A == 3)
        {
            cin >> X;
            cout << Pgn[X] << endl;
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