#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int k, l;

    cin >> k >> l;

    ll int res = round(log10l(l) / log10l(k));


    if (pow(k, res) == l) {
        cout << "YES" << endl;
        cout << res - 1 << endl;
    } else {
        cout << "NO" << endl;
    }


    return 0;
}