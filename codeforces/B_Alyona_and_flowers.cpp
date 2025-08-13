#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, m, temp, total = 0, sub_total = 0;
    vector<ll int> arr = {};
    cin >> n >> m;

    while (n--) {
        cin >> temp;
        arr.push_back(temp);
    }

    while (m--) {
        ll int a, b;
        cin >> a >> b;
        for (ll int i = a; i <= b; i++) {
            sub_total += arr[i - 1];
        }
        if (sub_total > 0) {
            total += sub_total;
        }
        sub_total = 0;
        // cout << sub_total << " " << total << endl;
    }

    cout << total << endl;
    

    return 0;
}