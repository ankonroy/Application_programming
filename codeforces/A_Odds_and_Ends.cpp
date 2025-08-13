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

    if (n % 2 == 0 || a[0] % 2 == 0 || a[a.size() - 1] % 2 == 0) {
        cout << "No" << endl;
    } else {
        cout << "Yes" << endl;
    }

    return 0;
}