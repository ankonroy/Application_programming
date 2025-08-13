#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, a, b, c, res = 0;
    cin >> n;

    while(n--) {
        cin >> a >> b >> c;
        if ((a == 1 && b == 1) || (b == 1 && c == 1) || (c == 1 && a == 1)) {
            res++;
        }
    }

    cout << res << endl;

    return 0;
}