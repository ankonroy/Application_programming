#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k;
        cin >> n >> k;

        vector<ll int> a(n), x(n);
        map<ll int, ll int> mp;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        ll int pos = 0, neg = n;
        bool flag = true, hasPos = false, hasNeg = false;

        for (ll int i = 0; i < n; i++) {
            cin >> x[i];
            if (x[i] > 0 && flag) {
                pos = i;
                neg = i - 1;
                flag = false;
            }

            if (x[i] > 0) {
                hasPos = true;
            } else {
                hasNeg = true;
            }
        }

        for (ll int i = 0; i < n; i++) {
            mp[x[i]] = a[i];
        }

        ll int health = 0, time = 0, drain;
        flag = true;
        

        if (hasPos && hasNeg) {
            for (ll int i = neg, j = pos; i >= 0 || j < n;) {
                if (abs(x[i]) < abs(x[j])) {
                    health += a[i];
                    drain = (health % k == 0)? (health / k) : ((health / k) + 1);
                    if (health > 0) {
                        health -= (k * drain);
                        time += drain;
                    }

                    if (time > abs(x[i])) {
                        flag = false;
                        break;
                    }

                    i--;
                } else if (abs(x[i]) > abs(x[j])) {
                    health += a[j];
                    drain = (health % k == 0)? health / k : ((health / k) + 1);
                    if (time > x[j]) {
                        health -= (k * drain);
                        time += drain;
                    }

                    if (time > abs(x[i])) {
                        flag = false;
                        break;
                    }

                    j++;
                } else {
                    health += a[i];
                    health += a[j];
                    drain = (health % k == 0)? health / k : ((health / k) + 1);
                    if (health > 0) {
                        health -= (k * drain);
                        time += drain;
                    }

                    if (time > abs(x[i])) {
                        flag = false;
                        break;
                    }
                    i--;
                    j++;
                }
            }
        } else {
            for (ll int i = 0; i < n; i++) {
                health += a[i];
                drain = (health % k == 0)? health / k : ((health / k) + 1);
                if (health > 0) {
                    health -= (k * drain);
                    time += drain;
                }

                if (time > abs(x[i])) {
                    flag = false;
                    break;
                }
                // i--;
            }
        }

        if (flag) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }

        
    }

    return 0;
}