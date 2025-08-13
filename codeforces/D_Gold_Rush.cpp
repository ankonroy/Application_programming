#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m;
        cin >> n >> m;

        if (n < m) {
            cout << "NO" << endl;
            continue;
        }

        queue<ll int> que;

        que.push(n);

        bool flag = false;

        while (!que.empty()) {
            ll int temp = que.front();
            que.pop();
            if (temp == m) {
                cout << "YES" << endl;
                flag = true;
                break;
            }
            if (temp % 3 == 0) {
                que.push(temp / 3);
                que.push(2 * temp / 3);
            }
        }

        if (flag) continue;

        cout << "NO" << endl;
    }

    return 0;
}