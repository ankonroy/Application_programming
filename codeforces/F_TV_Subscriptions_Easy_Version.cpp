#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, k, d, subscrip = 0;
        cin >> n >> k >> d;

        vector<ll int> a(n);
        map<ll int, ll int> mp;

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        queue<ll int> que;

        // for (ll int i = 0; i < d; i++) {
        //     mp[a[i]]++;
        //     if (mp[a[i]] == 1) {
        //         subscrip++;
        //     }
        // }
        ll int lowest = k;

        for (ll int i = 0; i < n; i++) {
            if (que.size() == d) {
                lowest = min(lowest, subscrip);
                ll int temp = que.front();
                mp[temp]--;
                if (mp[temp] == 0) subscrip--;
                que.pop();
                mp[a[i]]++;
                if (mp[a[i]] == 1) {
                    subscrip++;
                }
                que.push(a[i]);
            } else {
                mp[a[i]]++;
                if (mp[a[i]] == 1) {
                    subscrip++;
                }
                que.push(a[i]);
            }
        }

        lowest = min(lowest, subscrip);

        cout << lowest << endl;
    }

    return 0;
}