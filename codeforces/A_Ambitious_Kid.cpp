#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    vector<ll int> a(n) ;
    ll int ans = 1e5 + 1;

    for (ll int i = 0; i < n; i++) {
        cin >> a[i];
        ans = min(abs(a[i]), ans);
    }

    cout << ans << endl;   

    return 0;
}