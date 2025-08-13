#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k;
        cin >> n >> k;

        // ll int twice = n + n - 2;

        // if (twice * 2 >= k) {
        //     cout << ceil(1.0 * k / 2) << endl;
        // } else {
        //     cout << twice + (k - twice * 2) << endl;
        // }

        

        if (k == (4 * n - 2)) {
            cout << (((n + n - 2)) + 2) << endl;
        } else if (k == (4 * n - 3)) {
            cout << (((n + n - 2)) + 1) << endl;
        } else {
            cout << (k + 1) / 2 << endl;
        }


    }

    return 0;
}