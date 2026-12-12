#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

void print(vector<ll>& A, int N) {
    cout << "Yes" << endl;
    for (int i = 0; i < N; i++) {
        cout << A[i] << " ";
    }
}
void solve() {
    int N;
    cin >> N;
    vector<ll> L(N), R(N);

    ll lSum = 0, rSum = 0;
    for (int i = 0; i < N; i++) {
        cin >> L[i] >> R[i];
        lSum += L[i];
        rSum += R[i];
    }
    if (lSum > 0 || rSum < 0) {
        cout << "No" << endl;
        return;
    }
    if (lSum == 0) {
        print(L, N);
        return;
    }
    if (rSum == 0) {
        print(R, N);
        return;
    }

    for (int i = 0; i < N; i++) {
        if (L[i] - lSum < R[i]) {
            L[i] -= lSum;
            lSum = 0;
            break;
        }
        else {
            lSum += R[i] - L[i];
            L[i] = R[i];
        }
    }
    print(L, N);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    while(t--) {
        solve();
    }
}