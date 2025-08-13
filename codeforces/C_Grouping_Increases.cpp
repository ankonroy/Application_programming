#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, temp, ans = 0;

        cin >> n;

        ll int s = n + 2, t = n + 2;

        for (int i = 0; i < n; i++) {
            cin >> temp;
            if (s > t) {
                swap(s, t);
            }

            if (temp <= s) {
                s = temp;
            } else if (temp <= t) {
                t = temp;
            } else if (s > t){
                t = temp;
                ans++;
            } else {
                s = temp;
                ans++;
            }
            
        }

        cout << ans << endl;
    }

    return 0;
}