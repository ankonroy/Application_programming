#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        string left, right;
        cin >> left >> right;

        while (left.size() != right.size()) {
            left = '0' + left;
        }

        // cout << (left.size() == right.size()) << endl;

        string l = "", r = "";

        ll int i = 0;

        while (left[i] == right[i]) {
            i++;
        }

        for (;i < left.size(); i++) {
            l += left[i];
            r += right[i];
        }

        if (l == "" && r == "") {
            cout << 0 << endl;
            continue;
        }

        ll int ans = (l.size() - 1) * 9;

        ans += (r[0] - l[0]);

        cout << max(ans, 0LL) << endl;
    }

    return 0;
}