#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int h1, m1, h2, m2;
    char ch;
    cin >> h1 >> ch >> m1;
    cin >> h2 >> ch >> m2;

    ll int total = ((h2 - h1) * 60) + (m2 - m1);
    total /= 2;

    ll int res = total / 60, rem = total % 60;
    res += h1;
    rem += m1;

    if (rem >= 60) {
        rem -= 60;
        res++;
    }

    if (res <= 9) {
        cout << 0 << res << ch;
    } else {
        cout << res << ch;
    }

    if (rem <= 9) {
        cout << 0 << rem << endl;
    } else {
        cout << rem << endl;
    }

    return 0;
}