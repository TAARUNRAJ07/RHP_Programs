#include <iostream>
#include <vector>
#include<map>
#include <algorithm>
#include <string>
#include <iomanip>

#define ll long long int
#define INF 2e9

using namespace std;

class FindSumPairs
{
public:
    map<int, int> map1, map2;
    vector<int> nums1, nums2;
    FindSumPairs(vector<int> &nums1, vector<int> &nums2)
    {
        this->nums1 = nums1;
        this->nums2 = nums2;
        for (int v : nums1)
        {
            map1[v]++;
        }
        for (int v : nums2)
        {
            map2[v]++;
        }
    }

    void add(int index, int val)
    {
        map2[nums2[index]]--;
        nums2[index] += val;
        map2[nums2[index]]++;
    }

    int count(int tot)
    {
        int cnt = 0;
        for (auto [key, value] : map1)
        {
            int diff = tot - key;
            cnt += map2[diff] * value;
        }
        return cnt;
    }
};

void solve() {
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while(t--) {
        solve();
    }
}