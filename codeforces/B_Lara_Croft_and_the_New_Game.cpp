#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, m, k;
    cin >> n >> m >> k;

    ll int a = 1, b = 1, hor, vert;


    if (k > n - 1) {
        a = n;
        b++;
        k -= n;

        vert = k / (m - 1);
        hor = k % (m - 1);
        a -= vert;

        if (vert % 2 == 1) {
            b = m - hor;
        } else {
            b += hor;
        }

    } else {
        a += k;
    }

    cout << a << " " << b << endl;

    return 0;
}