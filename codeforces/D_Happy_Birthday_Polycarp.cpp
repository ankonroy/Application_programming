#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, num, count = 0, b = 0;
        cin >> n;
        
        num = n;

        for (ll int i = 1; i <= 9; i++) {
            b = b * 10 + 1;
            for (ll int j = 1; j <= 9; j++) {
                if (b * j <= n) {
                    count++;
                } else {
                    break;
                }
            }
        }

        cout << count << endl;
       
    }
    return 0;
}