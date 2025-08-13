#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m, ans;
        cin >> n >> m;
        ans = n > m? n : m;

        cout << ans << endl;
    }

    return 0;
}