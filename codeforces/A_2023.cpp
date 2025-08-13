#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k, product = 1, temp;

        cin >> n >> k;

        for (int i = 0; i < n; i++) {
            cin >> temp;
            product *= temp;
        }

        if (2023 % product == 0) {
            cout << "YES" << endl;
            cout << (2023 / product);
            for (int i = 0; i < k - 1; i++) {
                cout << " " << 1;
            }
            cout << endl;
        } else {
            cout << "NO" << endl;
        }


    }

    return 0;
}