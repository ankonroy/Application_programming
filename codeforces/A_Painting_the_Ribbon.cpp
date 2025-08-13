#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m, k;
        cin >> n >> m >> k;

        ll int res = n / m;
        if (n % m != 0) res++;

        if (k < n - res) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;
}