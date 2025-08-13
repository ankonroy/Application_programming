#include<bits/stdc++.h>
#define ll long long
using namespace std;
// D(10q+r)=45q+10D(q−1)+r(r+1)2+(r+1)d(q)

ll int d(ll int q) {
    ll int sum = 0;

    while(q > 0) {
        sum += (q % 10);
        q /= 10;
    }

    return sum;
}

ll int D(ll int n) {
    if (n <= 9) {
        return ((1 + n) * n) / 2;
    }
    ll int r = n % 10;
    ll int q = n / 10;
    return ((45 * q) + (10 * D(q - 1)) + ((r * (r + 1)) / 2) + (r + 1) * d(q));
}

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        cout << D(n) << endl;
    }

    return 0;
}