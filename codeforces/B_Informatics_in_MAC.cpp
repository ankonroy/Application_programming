#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n);
        unordered_map<ll int, ll int> mp;

        ll int max = 0, min = n + 1, mex;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            if (a[i] > max) max = a[i];
            if (a[i] < min) min = a[i];
            mp[a[i]]++;
        }

        for (ll int i = 0; i <= n; i++) {
            if (!mp[i]) {
                mex = i;
                break;
            }
        }

        if (mex == 0) {
            cout << 2 << endl;
            cout << 1 << " " << 1 << endl;
            cout << 2 << " " << n << endl;

            continue;
        }

        vector<ll int> left, right;
        unordered_map<ll int, bool> below_mex;
        ll int count = 0, start = 0;
        mp.clear();

        for (ll int i = 0; i < n; i++) {
            if (a[i] < mex) {
                mp[a[i]] = 1;
                if (mp.size() == mex) {
                    mp.clear();
                    left.push_back(start);
                    right.push_back(i);
                    start = i + 1;
                    count++;
                }
            }
            if (count == 2) break;
        }

        ll int s = left.size();

        // if (right[s - 1] >= n) {
        //     left.pop_back();
        //     right.pop_back();
        //     s--;
        // }

        right[s - 1] = n - 1;

        if (s <= 1) {
            cout << -1 << endl;
        } else {
            cout << s << endl;

            for (ll int i = 0; i < s; i++) {
                cout << ++left[i] << " " << ++right[i] << endl;
            }
        }
    }

    return 0;
}