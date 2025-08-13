#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m, k;

        cin >> n >> m >> k;

        ll int each = n / k;

        if (each >= m) {
            cout << m << endl;
        } else {
            m = m - each;
            k--;
            cout << each - ceil((1.0 * m) / k) << endl;
        }
    }

    return 0;
}