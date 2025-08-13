#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int a, b;
    cin >> a >> b;

    if (a == 0 && b == 0) {
        cout << "NO" << endl;
        return 0;
    }

    if (b == a || abs(b - a) == 1) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}