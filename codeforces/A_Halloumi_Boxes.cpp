#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k, temp;

        cin >> n >> k;

        vector<ll int> a;

        for (ll int i = 0; i < n; i++) {
            cin >> temp;
            a.push_back(temp);
        }

        bool flag = true;

        for (ll int i = 1; i < n; i++) {
            if (a[i] < a[i - 1]) {
                flag = false;
                if (k > 1) {
                    cout << "YES" << endl;
                } else {
                    cout << "NO" << endl;
                }
                break;
            }
        }

        if (flag) cout << "YES" << endl;

    }

    return 0;
}