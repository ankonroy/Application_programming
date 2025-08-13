#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        string org;

        cin >> org;

        string ans = org;
        ll int i, n = org.size(), lp = n;

    
        for (i = 0; i < n; i++) {
            lp = n;
            if (ans[i] == org[i]) {
                lp = n - 1;
                while (lp > i) {
                    if (ans[i] != ans[lp]) {
                        char temp = ans[i];
                        ans[i] = ans[lp];
                        ans[lp] = temp;
                        lp = n - 1;
                        break;
                    } else {
                        lp--;
                    }
                }

                if (lp != n - 1) break;
            }
        }
        cout << (n - lp) << endl;
    }

    

    return 0;
}