#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int a, b, x, y, res;
    cin >> a >> b >> x >> y;

    res = __gcd(x, y);

    x = x / res;
    y = y / res;

    cout << min(a / x, b / y) << endl;

    return 0;
}