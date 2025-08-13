#include<bits/stdc++.h>
#define ll long long
using namespace std;

// ll int helper(ll int k, ll int a, ll int b, ll int save) {
//     if (save % k * a) {
//         return 1;
//     } else {
//         return 1 + 
//     }
// }

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int a, b, l;
        cin >> a >> b >> l;

        ll int two = 0, five = 0, save = l;

        while (l > 1) {
            if (l % a == 0) {
                l /= a;
                two++;
            } else {
                break;
            }
        }

        while (l > 1) {
            if (l % b == 0) {
                l /= b;
                five++;
            } else {
                break;
            }
        }

        ll int k = l;

        queue<ll int> que;

        que.push(1);
        ll int ans = 1;
        set<ll int> st;

        while(!que.empty()) {
            ll int front = que.front();
            que.pop();

            if (save % (front * a) == 0) {
                st.insert(front * a);
                que.push(front * a);
            }

            if (save % (front * b) == 0) {
                st.insert(front * b);
                que.push(front * b);
            }
        }

        for (auto it : st) {
            ans++;
        }


        cout << ans << endl;

        // ll int ans = helper(l, a, b, save);
        
    }

    return 0;
}   