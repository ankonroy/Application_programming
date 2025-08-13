#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, m, k;
    cin >> n >> m >> k;

    vector<ll int> a(n);

    for (ll int i = 0; i < n; i++) {
        cin >> a[i];
    }

    ll int highest = 0, secondest = 0;

    for (ll int i = 0; i < n; i++) {
        if (highest < a[i]) {
            secondest = highest;
            highest = a[i];
        } else if (secondest < a[i]) {
            secondest = a[i];
        }
    }

    ll int rem = m % (k + 1);
    ll int res = m / (k + 1);

    cout << (res * (k * highest + secondest) + rem * highest) << endl;


    return 0;
}