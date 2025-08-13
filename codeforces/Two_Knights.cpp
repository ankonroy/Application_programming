#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    vector<ll int> v;

    for (ll int i = 1; i <= n; i++) {
        ll int boxes = i * i;
        ll int total_possibility = (boxes * (boxes - 1)) / 2;
        ll int two_by_three = (i - 1) * (i - 2) * 4;
        ll int ans = total_possibility - two_by_three;

        cout << ans << endl;
    }   

    return 0;
}