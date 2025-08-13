#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, m;
    cin >> n >> m;

    if (n + m >= 3) {
        if (n * 2 <= m) {
            cout << n << endl;
        } else if (m * 2 <= n) {
            cout << m << endl;
        } else {
            cout << (m + n) / 3 << endl;
        }
    } else {
        cout << 0 << endl;
    }

    return 0;
}