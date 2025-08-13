#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int a, b;
        cin >> a >> b;

        if (b > a) swap(a, b);

        if (a > 2 * b) {
            cout << "NO" << endl;
        } else if ((2 * b - a) % 3 == 0) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;
}