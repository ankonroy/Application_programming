#include<bits/stdc++.h>
#define ll long long
using namespace std;


int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector <ll int> vec(n);
        ll int f_ans = 0;

        for (ll int i = 0; i < n; i++) vec[i] = i + 1;

        for (ll int i = n - 1; i >= 0; i--) {
            ll int num = n;
            for (ll int j = i; j < n; j++) {
                vec[j] = num;
                num--;
            }

            ll int ans = 0, maximum = 0;

            for (ll int j = 0; j < n; j++) {
                ans += (vec[j] * (j + 1));
                maximum = max(maximum, vec[j] * (j + 1));
            }

            f_ans = max(f_ans, ans - maximum);
        } 

        cout << f_ans << endl;
    }

    return 0;
}