#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        string a, b, c;
        bool flag = true;
        
        cin >> n;
        cin >> a >> b >> c;

        for (int i = 0; i < n; i++) {
            if (a[i] != c[i] && b[i] != c[i]) {
                flag = false;
                cout << "YES" << endl;
                break;
            }
        }

        if (flag) {
            cout << "NO" << endl;
        }


    }

    return 0;
}