#include <iostream>
#include <vector>
#include <map>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

void solve()
{
    int Q;
    cin >> Q;
    // vector<int> A(1000001, 0);
    map<int, int> m;
    int c = 0;
    while (Q--)
    {
        int a, b;
        cin >> a;
        if (a < 3)
            cin >> b;
        if (a == 1)
        {
            // if (A[b] == 0)
            // {
            //     c++;
            // }
            // A[b]++;
            if (m[b] == 0)
            {
                c++;
            }
            m[b]++;
        }
        else if (a == 2)
        {
            // A[b]--;
            // if (A[b] == 0)
            // {
            //     c--;
            // }
            m[b]--;
            if (m[b] == 0)
            {
                c--;
            }
        }
        else if (a == 3)
        {
            cout << c << endl;
        }
        else
        {
            cout << "Invalid" << endl;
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