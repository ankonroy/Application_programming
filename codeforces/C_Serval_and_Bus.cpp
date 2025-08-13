#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, t;
    cin >> n >> t;

    vector<ll int> s(n), d(n);

    for (ll int i = 0; i < n; i++) {
        cin >> s[i];
        cin >> d[i];
    }

    ll int dis = 1000000, index;

    for (ll int i = 0; i < n; i++) {
        if (s[i] < t) {
            s[i] += ceil((1.0 * (t - s[i])) / d[i]) * d[i];
        }

        if (s[i] - t < dis) {
            dis = s[i] - t;
            index = i + 1;
        }
    }

    cout << index << endl;

    return 0;
}