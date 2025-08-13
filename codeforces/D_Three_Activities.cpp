#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool cmp(pair<ll int, ll int> a, pair<ll int, ll int> b) {
    return a.first > b.first;
}

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        pair<ll int, ll int> temp;
        vector<pair<ll int, ll int>> a(n, temp), b(n, temp), c(n, temp), d;
        

        for (ll int i = 0; i < n; i++) {
            cin >> a[i].first;
            a[i].second = i;
        }

        for (ll int i = 0; i < n; i++) {
            cin >> b[i].first;
            b[i].second = i;
        }

        for (ll int i = 0; i < n; i++) {
            cin >> c[i].first;
            c[i].second = i;
        }

        sort(a.begin(), a.end(), cmp);
        sort(b.begin(), b.end(), cmp);
        sort(c.begin(), c.end(), cmp);

        

        ll int ans = 0;

        for (ll int i = 0; i < 3; i++) {
            for (ll int j = 0; j < 3; j++) {
                for (ll int k = 0; k < 3; k++) {
                    if (a[i].second != b[j].second && b[j].second != c[k].second && c[k].second != a[i].second) {
                        ans = max(ans, a[i].first + b[j].first + c[k].first);
                    }
                }
            }
        }

        cout << ans << endl;

        
    }

    return 0;
}  