#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    ll int seven = n / 7, rem = n % 7, four = 0;

    ll int ans = 0;

    bool flag = false;

    while (!(rem % 4 == 0)) {
        seven--;
        rem += 7;

        if (seven == 0 && rem % 4 != 0) {
            flag = true;
            break;
        }
    }

    four = rem / 4;

    if (flag) {
        cout << -1 << endl;
    } else {
        for (ll int i = 0; i < four; i++) {
            ans = (ans * 10) + 4;
        }

        for (ll int i = 0; i < seven; i++) {
            ans = (ans * 10) + 7;
        }

        cout << ans << endl;
    }

    

    

    // for (ll int i = 0; i < res; i++) {
    //     ans = (ans * 10) + 7;
    // }

    // if (rem % 7 == 0 || rem % 7 == 4) {
    //     ll int temp = rem / 7;
    //     while (temp--) {
    //         ans = (ans * 10) + 7;
    //     }
    //     ans = (ans * 10) + rem;
    // }

    // if (rem % 7 == 0 || rem % 7 == 4) {
    //     ll int temp = rem / 7;
    //     while (temp--) {
    //         ans = (ans * 10) + 7;
    //     }
    //     ans = (ans * 10) + rem;
    // }

    // queue<ll int> que;
    // que.push(0);
    // ll int ans = 0;

    // while (!que.empty()) {
    //     ll int front = que.front();
    //     que.pop();

    //     if (front * + 4 < n)
    // }

    return 0;
}