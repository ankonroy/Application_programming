#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    if (n % 2 == 1 || n == 2 || n == 4) {
        cout << 0 << endl;
    } else {
        n = n / 2;
        if (n % 2 == 1) {
            cout << n / 2 << endl;
        } else {
            cout << (n / 2) - 1 << endl;
        }
    }



    return 0;
}