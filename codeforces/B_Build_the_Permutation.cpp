#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, a, b;
        cin >> n >> a >> b;

        if (abs(a - b) > 1 || ((n - 2) < a + b)) {
            cout << -1 << "\n";
            continue;
        }

        ll int front = 1, back = n;
        vector<ll int> v;

        // if (a == 0 && b == 0) {
        //     for (ll int i = 1; i <= n; i++) v.push_back(i);
        // }

        if (b > a) {
            v.push_back(back);
            back--;
            v.push_back(front);
            front++;

            b--;

            while(b != 0) {
                v.push_back(back);
                back--;
                b--;
                if (b == 0) break;
                v.push_back(front);
                front++;
                a--;
                if (a == 0) break;
            }

            for (ll int i = front; i <= back; i++) {
                v.push_back(i);
            }
            
        } else if (a > b) {
            v.push_back(front);
            front++;
            v.push_back(back);
            back--;

            a--;

            while(a != 0) {
                v.push_back(front);
                front++;
                a--;
                if (a == 0) break;
                v.push_back(back);
                back--;
                b--;
                if (b == 0) break;
            }

            for (ll int i = back; i >= front; i--) {
                v.push_back(i);
            }
        } else if (a == 0 && b == 0) {
            for (ll int i = 1; i <= n; i++) v.push_back(i);
        } else {            
            v.push_back(back);
            back--;
            v.push_back(front);
            front++;

            while(a != 0) {
                if (b == 0) break;
                v.push_back(back);
                back--;
                b--;
                if (b == 0) break;
                v.push_back(front);
                front++;
                a--;
            }

            for (ll int i = back; i >= front; i--) {
                v.push_back(i);
            }
        }

        for (auto it : v) cout << it << " ";
        cout << "\n";
    }

    return 0;
}