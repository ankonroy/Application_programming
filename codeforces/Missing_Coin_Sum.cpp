#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    vector<ll int> a(n);

    for (ll int i = 0; i < n; i++) cin >> a[i];

    sort(a.begin(), a.end());

    ll int sum = 0, match = 1;

    for (ll int i = 0; i < n; i++) {
        if (a[i] <= match) {
            sum += a[i];
            match = sum + 1;
        } else {
            cout << match << endl;
            return 0;
        }
    }

    cout << match << endl;

    return 0;
}