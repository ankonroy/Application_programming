#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    vector<ll int> a(n);

    ll int sum = 0, maxsum = -1e9, maximum = -1e9;

    for (ll int i = 0; i < n; i++) {
        cin >> a[i];
        sum += a[i];

        if (sum < 0) sum = 0;

        maxsum = max(maxsum, sum);
        maximum = max(maximum, a[i]);
    }

    if (maximum < 0) {
        cout << maximum << "\n";
    } else {
        cout << maxsum << "\n";
    }
    return 0;
}