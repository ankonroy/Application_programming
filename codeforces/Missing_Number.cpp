#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    vector<ll int> v(n - 1);

    ll int sum = 0, temp;

    for (ll int i = 0; i < n - 1; i++) {
        cin >> temp;
        sum += temp;
    }

    cout << (((1 + n) * n) / 2) - sum << endl;
    
    return 0;
}