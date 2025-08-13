#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k, x, temp, sum = 0;
        vector<ll int> a = {}, sums = {};

        cin >> n >> k >> x;

        // if (k >= n && x >= n) {
        //     cout << 0 << endl;
        //     continue;
        // }

        for (int i = 0; i < n; i++) {
            cin >> temp;
            a.push_back(temp);
        }

        sort(a.begin(), a.end());

        for (auto it : a) {
            sum += it;
            sums.push_back(sum);
        }


        ll int start = n - (k + x) - 1, bobIndex = start + x, bobSum, startSum, ans = -1e9;
        k++;

        while (k--) {
            if (start < 0 && bobIndex < 0) {
                bobSum = 0;
                startSum = 0;
            }else if (start < 0 && bobIndex >= 0) {
                bobSum = sums[bobIndex];
                startSum = 0;
            } else {
                startSum = sums[start];
                bobSum = sums[bobIndex] - startSum;
            }
            if (startSum - bobSum > ans) {
                ans = startSum - bobSum;
            }
            start++;
            bobIndex++;
        }

        // for (int i = 0; i <= k; i++) {
        //     if (i == n) {
        //         ans = max(ans, 0LL);
        //     }

        //     ll int afterRemoval = sums[n - 1 - i];
        //     ll int canNegify = min(n - i, x);
        //     ll int lastRemainingIndex = n - 1 - i;
        //     ll int negifiedTill = max(0LL, lastRemainingIndex - canNegify + 1);

        //     ll int gain;
        //     ll int negifiedWindowSum;

        //     if (negifiedTill == 0) {
        //         gain = -sums[lastRemainingIndex];
        //     } else {
        //         negifiedWindowSum = sums[lastRemainingIndex] - sums[negifiedTill - 1];
        //         gain = sums[negifiedTill - 1] - negifiedWindowSum;
        //     }
        //     ans = max(ans, gain);
        // }

        cout << ans << endl;

        // cout << a.size() << sums.size() << endl;

    }

    return 0;
}