#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m;
        cin >> n >> m;

        ll int x = min(n, m), y = max(n, m);

        if (m >= 3 || n >= 3) {
            cout << min((n / 3) * m + (n % 3) * (m / 3), (m / 3) * n + (m % 3) * (n / 3)) << endl;
            return 0;
        }

        // cout << 
        

        // if (n >= 3 && m >= 3) {
            
        //     continue;
        // }

        cout << x * (y / 2) << endl;
    }

    return 0;
}