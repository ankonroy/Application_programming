#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(2 * n);

        for (ll int i = 0; i < 2 * n; i++) {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        ll int score = 0;

        for (ll int i = 0; i < 2 * n; i += 2) {
            score += a[i];
        }

        cout << score << endl;
    }

    return 0;
}