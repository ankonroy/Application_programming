#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, c;
    cin >> n >> c;

    vector<ll int> a(n);

    for (ll int i = 0; i < n; i++) {
        cin >> a[i];
    }

    ll int profit = 0;

    for (ll int i = 1; i < n; i++) {
        if (a[i - 1] > a[i]) {
            profit = max(profit, a[i - 1] - a[i] - c);
        }
    }

    cout << profit << endl;

    return 0;
}