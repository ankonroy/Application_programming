#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    long double sum = 0, pi = 3.1415926536;
    cin >> n;

    vector<ll int> r(n);

    for (ll int i = 0; i < n; i++) {
        cin >> r[i];
    }

    sort(r.begin(), r.end());

    for (ll int i = r.size() - 1; i >= 0;) {
        sum += (r[i] * r[i]);
        i--;
        if (i < 0) break;
        sum -= (r[i] * r[i]);
        i--;
        if (i < 0) break;
    }

    cout << fixed << setprecision(10) << sum * pi << endl;

    return 0;
}