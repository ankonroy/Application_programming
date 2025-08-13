#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    vector<ll int> a(n);

    for (ll int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    ll int sum = 0;

    for (auto it : a) sum += abs(a[n / 2] - it);

    cout << sum << endl;

    return 0;
}