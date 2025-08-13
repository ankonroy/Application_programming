#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, temp;
    cin >> n;

    // vector<ll int> a(n);
    map<ll int, bool> mp;

    for (ll int i = 1; i <= n; i++) {
        mp[i] = false;
    }

    for (ll int i = 1; i <= n; i++) {
        cin >> temp;
        mp[temp] = true;
    }

    ll int count = 0;
    
    for (ll int i = 1; i <= n; i++) {
        count += !mp[i];
    }

    cout << count << endl;


    return 0;
}