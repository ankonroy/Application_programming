#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        pair<ll int, ll int> a, b, c, d;

        cin >> a.first >> a.second;
        cin >> b.first >> b.second;
        cin >> c.first >> c.second;
        cin >> d.first >> d.second;

        if (a.first == b.first) {
            cout << (a.second - b.second) * (a.second - b.second) << endl;
        } else if (a.first == c.first) {
            cout << (a.second - c.second) * (a.second - c.second) << endl;
        } else if (a.first == d.first) {
            cout << (a.second - d.second) * (a.second - d.second) << endl;
        }
    }

    return 0;
}