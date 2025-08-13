#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, ans = 1;

    cin >> n;

    for (ll int i = 0; i < n; i++) {
        ans *= 2;
        ans = ans % 1000000007;
    }

    cout << ans << endl;

    return 0;
}