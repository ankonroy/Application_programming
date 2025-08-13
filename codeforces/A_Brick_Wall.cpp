#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m;
        cin >> n >> m;

        ll int res = m / 2;

        cout << res * n << endl;
    }

    return 0;
}