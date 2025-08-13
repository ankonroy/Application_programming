#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, r, b;
        cin >> n >> r >> b;

        ll int res = r / (b + 1);
        string ans = "";
        map<ll int, string> vec;

        for (ll int i = 0; i < res; i++) {
            vec[i] = "";
        }

        ll int j = 0;

        while(r > 0) {
            vec[j % (b + 1)] += 'R';
            j++;
            r--;
        }

        for (ll int i = 0; i < b; i++) {
            vec[i] += 'B';
        }

        for (ll int i = 0; i < b + 1; i++) {
            ans += vec[i];
        }

        cout << ans << endl;
    }

    return 0;
}