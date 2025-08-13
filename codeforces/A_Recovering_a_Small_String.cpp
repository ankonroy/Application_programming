#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        char ch = 'a';
        n -= 3;

        if (n <= 25) {
            cout << ch << ch << char(ch + n) << endl;
        } else if (n <= 50) {
            cout << ch << char(ch + n - 25) << char(ch + 25) << endl;
        } else {
            cout << char(ch + n - 50) << char(ch + 25) << char(ch + 25) << endl;
        }
    }

    return 0;
}