#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k;

        cin >> n >> k;

        vector<ll int> a(n, 0), dist;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        if (k >= 3) {
            cout << 0 << endl;
        }

        sort(a.begin(), a.end());

        // for (auto it : a) cout << it << " ";
        // cout << endl;

        ll int smallest = a[0];
        if (k == 1) {
            for (ll int i = 0; i < n - 1; i++) {
                // smallest = min(a[i + 1] - a[i], smallest);
                if (a[i + 1] - a[i] < smallest) {
                    smallest = a[i + 1] - a[i];
                }
            }
            cout << smallest << endl;
        } else if (k == 2){
            for (ll int i = 0; i < n; i++) {
                for (ll int j = i + 1; j < n; j++) {
                    dist.push_back(a[j] - a[i]);
                }
            }
            sort(dist.begin(), dist.end());

            smallest = min(smallest, dist[0]);

            for (ll int i = 0, j = 0; i < a.size() && j < dist.size();) {
                smallest = min(smallest, abs(a[i] - dist[j]));
                if (a[i] > dist[j]) {
                    j++;
                } else if (a[i] < dist[j]) {
                    i++;
                } else {
                    j++;
                    i++;
                }
            }

            cout << smallest << endl;

        }
        // cout << endl;
    }

    return 0;
}