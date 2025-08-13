#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m;
        cin >> n >> m;

        bool black = true;
        for (ll int i = 0; i < n; i++) {
            for (ll int j = 0; j < m; j++) {
                if (black) {
                    cout << "W";
                    black = false;
                } else {
                    cout << "B";
                    // black = true;
                }
            }
            cout << endl;
        }
    }

    return 0;
}