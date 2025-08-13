#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int a, b;
    cin >> a >> b;

    if (b == a || b - 1 == a) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}