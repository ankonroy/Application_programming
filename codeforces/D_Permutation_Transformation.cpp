#include<bits/stdc++.h>
#define ll long long
using namespace std;

void count_depth(ll int start, ll int end, ll int depth, vector<ll int> &a, vector<ll int> &ans) {
    if (start > end) return;
    ll int maximum = 0, maxidx = 0;
    for (ll int i = start; i <= end; i++) {
        if (maximum < a[i]) {
            maximum = a[i];
            maxidx = i;
        }
    }

    ans[maxidx + 1] = depth;

    count_depth(start, maxidx - 1, depth + 1, a, ans);
    count_depth(maxidx + 1, end, depth + 1, a, ans);
}

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        vector<ll int> a(n), ans(n + 1);

        for (ll int i = 0; i < n; i++) {
            cin >> a[i];
        }

        count_depth(0, n - 1, 0, a, ans);

        for (ll int i = 1; i <= n; i++) cout << ans[i] << " ";
        cout << endl;


    }

    return 0;
}