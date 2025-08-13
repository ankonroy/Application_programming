#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    vector<ll int> v1, v2;

    ll int sum1 = 0, sum2 = 0;

    for (ll int i = 1; i <= n; i += 2) {
        v1.push_back(i);
        sum1 += i;
    }

    for (ll int i = 2; i <= n; i += 2) {
        v2.push_back(i);
        sum2 += i;
    }

    // for (auto it : v1) cout << it << " ";
    // cout << endl;
    // for (auto it : v2) cout << it << " ";
    // cout << endl;

    if (abs(sum1 - sum2) % 2 == 1) {
        cout << "NO" << endl;
    } else {
        if (sum1 > sum2) {
    // cout << "hello" << endl;
            for (ll int i = 0; i < (sum1 - sum2) / 2; i++) {
                swap(v2[i], v1[i + 1]);
            }
        } else {
            for (ll int i = 0; i < (sum2 - sum1) / 2; i++) {
                swap(v2[i], v1[i]);
            }
        }

        cout << "YES" << endl;

        cout << v1.size() << endl;
        for (auto it : v1) cout << it << " ";

        cout << endl;

        cout << v2.size() << endl;
        for (auto it : v2) cout << it << " ";
    }

    return 0;
}