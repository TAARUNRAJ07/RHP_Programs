#include <iostream>
#include <map>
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
    map<int, int> m;
    vector<int> A(1000002, 0);

    int mn = N + 1;

    for (int i = 1; i <= N; i++)
    {
        int val;
        
        cin >> val;
        // if (m.find(val) != m.end())
        // {
        //     int dis = i - m[val] + 1;
        //     mn = min(mn, dis);
        // }
        if (A[val] != 0)
        {
            int dis = i - A[val] + 1;
            mn = min(mn, dis);
        }
        // m[val] = i;
        A[val] = i;
    }

    if (mn == N + 1)
    {
        cout << "-1" << endl;
    }
    else
    {
        cout << mn << endl;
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