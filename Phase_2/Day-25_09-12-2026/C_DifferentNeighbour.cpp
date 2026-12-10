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
    vector<int> C(N + 1);
    for (int i = 1; i <= N; i++)
    {
        cin >> C[i];
    }
    vector<int> lt(N + 1, INF), rt(N + 1, INF);

    int st = 1, end = 1;
    while (end <= N)
    {
        while (end <= N)
        {
            end++;
            if (C[end - 1] != C[end])
                break;
        }
        while (end <= N && st < end)
        {
            lt[st] = end - st;
            st++;
        }
    }

    st = N;
    end = N;
    while (st > 0)
    {
        while (st > 0)
        {
            st--;
            if (C[st] != C[st + 1])
                break;
        }
        while (st > 0 && st < end)
        {
            rt[end] = end - st;
            end--;
        }
    }

    for (int i = 1; i <= N; i++)
    {
        cout << min(lt[i], rt[i]) << " ";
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