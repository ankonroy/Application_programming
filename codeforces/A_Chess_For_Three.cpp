#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int p1, p2, p3;
        cin >> p1 >> p2 >> p3;

        bool flag = (p1 % 2 == 1 && p2 % 2 == 1 && p3 % 2 == 1) || ((p1 % 2 == 0 && p2 % 2 == 0) && p3 % 2 == 1) || (p1 % 2 == 1 && (p2 % 2 == 0 && p3 % 2 == 0)) || (p1 % 2 == 1 && p2 % 2 == 1 && p3 % 2 == 1) || ((p1 % 2 == 0 && p3 % 2 == 0) && p2 % 2 == 1);

        if (flag) {
            cout << -1 << endl;
        } else {
            if (p1 + p2 <= p3) {
                cout << p1 + p2 << endl;
            } else {
                cout << p3 + ((p1 + p2) - p3) / 2 << endl;
            }
        }

    }

    return 0;
}