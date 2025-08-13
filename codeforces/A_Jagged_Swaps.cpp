#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n);

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        bool sorted = true;

        for (ll int i = 1; i < n; i++) {
            if (a[i] < a[i - 1]) {
                sorted = false;
                break;
            }
        }

        if (sorted) {
            cout << "YES" << endl;
        } else {
            while (true) {
                ll int flag = true;
                for (ll int i = 1; i < n - 1; i++) {
                    if (a[i] > a[i - 1] && a[i] > a[i + 1]) {
                        swap(a[i], a[i + 1]);
                        flag = false;
                    }
                }

                if (flag) break;
            }

            bool sorted = true;

            for (ll int i = 1; i < n; i++) {
                if (a[i] < a[i - 1]) {
                    sorted = false;
                    break;
                }
            }

            if (sorted) {
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
        }
    }

    return 0;
}