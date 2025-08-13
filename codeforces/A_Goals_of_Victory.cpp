#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n - 1);
        ll int sum = 0;

        for (ll int i = 0; i < n - 1; i++) {
            cin >> a[i];
            sum += a[i];
        }

        cout << (-1 * sum) << endl;


    }

    return 0;
}