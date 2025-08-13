#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    if (n == 0) {
        cout << 0 << endl;
        return 0;
    }

    n++;

    if (n % 2 == 0) {
        cout << n / 2 << endl;
    } else {
        cout << n << endl;
    }

    return 0;
}