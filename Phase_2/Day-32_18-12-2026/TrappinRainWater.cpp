#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

int trap(vector<int> &height)
{
    if (height.size() < 3)
    {
        return 0;
    }

    int n = height.size();
    int mx = 0, idx = -1;
    for (int i = 0; i < n; i++)
    {
        mx = max(mx, height[i]);
        idx = i;
    }
    int curMx = 0, ans = 0;

    for (int i = 1; i < idx; i++)
    {
        if (height[i] > curMx)
        {
            curMx = height[i];
        }
        else
        {
            ans += curMx - height[i];
        }
    }

    curMx = 0;
    for (int i = n - 1; i > idx; i--)
    {
        if (height[i] > curMx)
        {
            curMx = height[i];
        }
        ans += curMx - height[i];
    }

    cout << ans << endl;

}

void solve()
{
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
}