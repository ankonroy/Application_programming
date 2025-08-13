#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, temp, lowest = 5, sum =0;
    cin >> n;

    for (ll int i = 0; i < n; i++) {
        cin >> temp;
        lowest = min(lowest, temp);
        sum += temp;
    }

    ll int ans = 5;

    for (ll int i = 1; i <= 5; i++) {
        if ((sum + i) % (n + 1) == 1) ans--;
    }

    cout << ans << endl;

    return 0;
}