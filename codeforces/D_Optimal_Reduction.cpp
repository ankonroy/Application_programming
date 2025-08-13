#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n);
        map<ll int, ll int> mp;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
            mp[a[i]]++;
        }

        bool up = false, down = false, agn_up = false, ans = true;

        for (ll int i = 1; i < n; i++) {
            if (a[i - 1] < a[i]) {
                if (down && up) agn_up = true;
                up = true;
                if (down) {
                    cout << "NO" << endl;
                    ans = false;
                    break;
                }
            } else if (a[i - 1] > a[i]) {
                down = true;
            }
        }

        if (!ans) continue;

        if (up && down && agn_up) {
            cout << "NO" << endl;
        } else if (up && !down && !agn_up) {
            cout << "YES" << endl;
        } else if (!up && down && !agn_up) {
            cout << "YES" << endl;
        } else if (!up && down && !agn_up) {
            cout << "YES" << endl;
        } else if (up && down && !agn_up) {
            cout << "YES" << endl;
        } else if (!up && !down && !agn_up) {
            cout << "YES" << endl;
        } 


    }

    return 0;
}