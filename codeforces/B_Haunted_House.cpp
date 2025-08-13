#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        string str;
        cin >> str;

        vector<ll int> zero_pos;

        for (ll int i = 0; i < n; i++) {
            if (str[i] == '0') {
                zero_pos.push_back(i);
            }
        }

        ll int swap_no = 0;

        for (ll int i = zero_pos.size() - 1; i >= 0; i--) {
            swap_no += ((n - 1) - zero_pos[i]);
            cout << swap_no << " ";
            n--;
        }

        while(n > 0) {
            cout << -1 << " ";
            n--;
        }

        cout << endl;
    }

    return 0;
}