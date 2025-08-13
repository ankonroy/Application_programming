#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int a, b, c;
        cin >> a >> b >> c;

        if (a < c) {
            cout << 1 << " ";
        } else {
            cout << -1 << " ";
        }

        if (c < a * b) {
            cout << b << " ";
        } else {
            cout << -1 << " ";
        }

        cout << endl;
    }

    return 0;
}