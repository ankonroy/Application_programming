#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int x, y, a, b;
    cin >> x >> y >> a >> b;

    ll int lcm = (x * y) / __gcd(x, y);

    ll int lower_limit = (a / lcm), upper_limit = (b / lcm);

    lower_limit = (lower_limit * lcm);
    upper_limit = (upper_limit * lcm);

    ll int ans = (upper_limit - lower_limit) / lcm;

    if (a % lcm == 0) ans++;

    cout << ans << "\n";

    return 0;
}