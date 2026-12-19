#include <iostream>
#include <queue>

#define ll long long int
#define INF 2e9

using namespace std;

void solve()
{
    int X, Q;
    cin >> X >> Q;
    priority_queue<int> mxHeap;
    priority_queue<int, vector<int>, greater<>> mnHeap;
    mxHeap.push(X);
    while (Q--)
    {
        int A, B;
        cin >> A >> B;
        mxHeap.push(A);
        mxHeap.push(B);
        mnHeap.push(mxHeap.top());
        mxHeap.pop();
        mnHeap.push(mxHeap.top());
        mxHeap.pop();
        mxHeap.push(mnHeap.top());
        mnHeap.pop();
        cout << mxHeap.top() << endl;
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