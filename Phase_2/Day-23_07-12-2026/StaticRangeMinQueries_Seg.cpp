#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

int find(vector<int> &segTree, int node, int nl, int nr, int ql, int qr)
{
    if (qr < nl || ql > nr)
    {
        return INF;
    }
    if (ql <= nl && nr <= qr)
    {
        return segTree[node];
    }
    int mid = (nl + nr) / 2;
    int lmin = find(segTree, node * 2, nl, mid, ql, qr);
    int rmin = find(segTree, node * 2 + 1, mid + 1, nr, ql, qr);
    return min(lmin, rmin);
}
void solve()
{
    int N, Q;
    cin >> N >> Q;
    int newN = 1;
    while (newN < N)
    {
        newN *= 2;
    }
    vector<int> segTree(2 * newN, INF);
    for (int i = newN; i < newN + N; i++)
    {
        cin >> segTree[i];
    }

    for (int i = newN - 1; i > 0; i--)
    {
        segTree[i] = min(segTree[i + i], segTree[i + i + 1]);
    }

    N = newN;

    while (Q--)
    {
        int ql, qr;
        cin >> ql >> qr;
        cout << find(segTree, 1, 1, N, ql, qr) << endl;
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