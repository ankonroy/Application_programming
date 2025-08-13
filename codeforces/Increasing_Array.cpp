#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    vector<ll int> v(n);

    for (ll int i = 0; i < n; i++) {
        cin >> v[i];
    }

    ll int steps = 0;

    for (ll int i = 1; i < n; i++) {
        if (v[i - 1] > v[i]) {
            steps += (v[i - 1] - v[i]);
            v[i] = v[i - 1];
        }
    }

    cout << steps << endl;

    return 0;
}