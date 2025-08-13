#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int a, b, c;

    cin >> a >> b >> c;

    if (a == 1 || b == 1 || c == 1) {
        if (a == 1) {
            cout << max((a + b + c), (a + b) * c) << endl;
        } else if (b == 1) {
            cout << max(((a + b) * c), max((a * (b + c)), (a + b + c)));
        } else if (c == 1) {
            cout << a * (b + c) << endl;
        }
    } else {
        cout << a * b * c << endl;
    }


    return 0;
}