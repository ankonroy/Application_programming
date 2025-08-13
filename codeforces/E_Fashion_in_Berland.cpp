#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, count = 0, temp;
    cin >> n;

    if (n == 1) {
        cin >> temp;
        if (temp) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
        return 0;
    }

    for (ll int i = 0; i < n; i++) {
        cin >> temp;
        count += (!temp);
    }

    if (count == 1) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;        
    }

    return 0;
}