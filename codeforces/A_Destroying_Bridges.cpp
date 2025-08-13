#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k;
        cin >> n >> k;

        if (k < n - 1) {
            cout << n << endl;
        } else {
            cout << 1 << endl;
        }
    }

    return 0;
}