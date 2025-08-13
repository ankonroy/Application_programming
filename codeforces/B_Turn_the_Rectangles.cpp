#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    vector<ll int> w(n), h(n);

    for (ll int i = 0; i < n; i++) {
        cin >> w[i];
        cin >> h[i];

        // if (w[i] < h[i]) {
        //     swap(w[i], h[i]);
        // }
    }


    ll int now = max(w[0], h[0]);

    for (ll int i = 1; i < n; i++) {
        if (now < min(w[i], h[i])) {
            cout << "NO" << endl;
            return 0;
        } else if (now >= max(w[i], h[i])) {
            now = max(w[i], h[i]);
        } else {
            now = min(w[i], h[i]);
        }
    }

    cout << "YES" << endl;

    return 0;
}