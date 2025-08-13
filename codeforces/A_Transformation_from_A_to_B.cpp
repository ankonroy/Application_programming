#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int a, b;
    cin >> a >> b;

    // bool flag = true;
    vector<ll int> ans;

    while (b >= a) {
        ans.push_back(b);
        if (b % 2 == 0) {
            b /= 2;
        } else if (b % 10 == 1) {
            b /= 10;
        } else {
            // flag = false;
            break;
        }
    }

    if (a == ans[ans.size() - 1]) {
        cout << "YES" << endl;
        cout << ans.size() << endl;
        for (ll int i = ans.size() - 1; i >= 0; i--) {
            cout << ans[i] << " ";
        }
    } else {
        cout << "NO" << endl;
    }


    return 0;
}