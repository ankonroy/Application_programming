#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    vector<ll int> a(n);

    for (ll int i = 0; i < n; i++) {
        cin >> a[i];
    }

    bool up = false, down = false, agnup = false;

    for (ll int i = 1; i < n; i++) {
        if (a[i] > a[i - 1]) {
            up = true;
            if (down) agnup = true;
        } else if (a[i] < a[i - 1]) {
            down = true;
        }
    }

    if (up && down && agnup) {
        cout << "NO" << endl;
    } else {
        cout << "YES" << endl;
    }

    return 0;
}