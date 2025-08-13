#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll int fact(ll int n) {
    ll int ans = 1;
    while (n != 0){
        ans *= n;
        n--;
    }

    return ans;
}

ll int sum(ll int n, ll int k) {
    ll int count = 0;

    while (k <= n) {
        count += (fact(n) / fact(k)) / fact(n - k);
        k++;
    }

    return count;
}

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k, q, temp, count = 0;
        cin >> n >> k >> q;

        vector<ll int> a(n);
        vector<ll int> ways;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        ll int count = 0;

        for (auto it : a) {
            if (it <= q) {
                count++;
            } else {
                if (count >= k) {
                    ways.push_back(count);
                }
                count = 0;
            }
        }

        if (count >= k) {
            ways.push_back(count);
        }

        ll int ans 

        for (ll int i = 0; i < ways.size(); i++) {
            ways[i] = sum(ways[i]);
        }
        
    }

    return 0;
}