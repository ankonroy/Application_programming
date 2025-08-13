#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, f, a, b, temp;
        vector<ll int> moments = {0};

        cin >> n >> f >> a >> b;

        for (int i = 0; i < n; i++) {
            cin >> temp;
            moments.push_back(temp);
        }

        ll int phoneON;
        bool flag = false;

        for (int i = 1; i <= n; i++) {
            phoneON = (moments[i] - moments[i - 1]) * a;
            if (phoneON > b) {
                f -= b;
            } else {
                f -= phoneON;
            }

            if (f <= 0) {
                flag = true;
                break;
            }
        }

        if (flag) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
        }
    }

    return 0;
}