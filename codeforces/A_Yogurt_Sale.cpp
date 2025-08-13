#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, a, b;
        cin >> n >> a >> b;

        ll int pair = n / 2, extra = n % 2;

        cout << min(n * a, (pair * b) + a * extra) << endl;
    }

    return 0;
}