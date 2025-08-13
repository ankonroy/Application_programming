#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        if (n % 3 == 0) {
            cout << (n / 3) * (n + 1) * (n - 1) << endl;
        } else if (n % 3 == 1) {
            cout << (n) * (n + 1) * ((n - 1) / 3) << endl;
        } else {
            cout << (n) * ((n + 1) / 3) * (n - 1) << endl;
        }
        // cout << ((n - 1) * (n + 1) * (n)) / 3 << endl;
    }

    return 0;
}