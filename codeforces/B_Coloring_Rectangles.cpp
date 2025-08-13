#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int m, n;
        cin >> m >> n;

        ll int l = max(m, n), b = min(m, n);
        ll int ans = (l / 3) * b;


        ll int temp = b;
        if (l >= 2) b = l % 3;
        l = temp;


        ans += (l / 3) * b;

        l = l % 3;

        if (l == 1 && b == 1) {
            ans += 1;
        } else if ((l == 1 && b == 2) || (l == 2 && b == 1)) {
            ans += 1;
        } else if (l == 2 && b == 2) {
            ans += 2;
        }

        cout << ans << endl;
    }

    return 0;
}