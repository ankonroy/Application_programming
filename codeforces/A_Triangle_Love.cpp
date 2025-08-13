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

    ll int time = 0;

    for (ll int i = 1; i < n; i++) {
        if (a[i - 1] > a[i]) {
            time += (a[i - 1] - a[i]);
            a[i] = a[i - 1];
        }
    }

    cout << time << endl;

    return 0;
}