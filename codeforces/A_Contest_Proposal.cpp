#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n), b(n);

        for (ll int i = 0; i < n; i++) cin >> a[i];
        for (ll int i = 0; i < n; i++) cin >> b[i];

        ll int count = 0;

        for (ll int i = 0; i < n; i++) {
            if (b[i] < a[i]) {
                a.push_back(b[i]);
                sort(a.begin(), a.end());
                a.pop_back();
                count++;
            }
        }

        cout << count << endl;
    }

    return 0;
}