#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool isPrime(ll int x) {
    for (ll int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }

    return true;
}

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n), b;

        for (ll int i = 0; i < n; i++) cin >> a[i];

        ll int one = *min_element(a.begin(), a.end());

        bool flag = true;

        for (ll int i = 0; i < n; i++) {
            if ((a[i] % one) != 0) {
                // if (two == 0) {
                //     two = a[i];
                // } else {
                //     if (a[i] % two != 0) {
                //         flag = false;
                //         break;
                //     }
                // }

                b.push_back(a[i]);
            }
        }

        if (b.size() >= 1) {
            ll int two = *min_element(b.begin(), b.end());

            for (ll int i = 0; i < b.size(); i++) {
                if ((b[i] % two) != 0) {
                    flag = false;
                    break;
                }
            }
        }

        if (flag) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }

        // bool flag = true, one = false;
        // ll int count = 0;

        // vector<ll int> p;

        // for (ll int i = 0; i < n; i++) {
        //     if (a[i] == 1) {
        //         one = true;
        //         break;
        //     }

        //     if (isPrimre(n)) {
        //         count++;
        //         p.push_back(n);
        //     }

        //     if (count > 2) {
        //         flag = false;
        //         break;
        //     }
        // }

        // if (one) {
        //     cout << "Yes" << "\n";
        // } else if (!flag) {
        //     cout << "No" << "\n";
        // } else if (count == 2) {
        //     ll int pone = p[0], ptwo = p[1];

        //     flag = true;
        //     for (auto it : a) {
        //         if ((it % pone) != 0 && (it % ptwo) != 0) {
        //             flag = false;
        //             break;
        //         }
        //     }

        //     if (flag) {
        //         cout << "Yes" << "\n";
        //     } else {
        //         cout << "No" << "\n";
        //     }
        // } else if ()

    }

    return 0;
}