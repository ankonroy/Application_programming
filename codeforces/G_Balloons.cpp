#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, total = 0, total2 = 0, count = 0;
    cin >> n;

    vector<ll int> a(n);

    for (ll int i = 0; i < n; i++) {
        cin >> a[i];
        total += a[i];
    }

    if (n == 1) {
        cout << -1 << endl;
        return 0;
    }

    if (n == 2 && a[0] == a[1]) {
        cout << -1 << endl;
        return 0;
    } else if (n == 2 && a[0] != a[1])  {
        cout << 1 << endl;
        cout << 1 << endl;
        return 0;
    }

    total2 += a[0];
    count++;

    while (total2 == total / 2) {
        total2 += a[count];
        count++;
    }

    cout << count << endl;
    for (ll int i = 1; i <= count; i++) cout << i << " ";

    return 0;
}