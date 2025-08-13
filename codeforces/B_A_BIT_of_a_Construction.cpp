#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k;
        cin >> n >> k;

        if (n == 1) {
            cout << k << endl;
            continue;
        }

        ll int num = 1, ones = 0;

        while (num - 1 <= k) {
            num *= 2;
            ones++;
        }

        num /= 2;
        num--;

        ll int second = k - num;

        cout << num << " " << second;

        for (ll int i = 0; i < n - 2; i++) cout << " " << 0;

        cout << endl;
    }

    return 0;
}