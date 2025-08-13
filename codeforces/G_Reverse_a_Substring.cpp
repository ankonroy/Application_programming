#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    string str;

    cin >> n;
    cin >> str;

    ll int l = 0, r = n;

    for (ll int i = 0; i < n; i++) {
        if (str[i] > str[l]) {
            l = i;
        } else if (str[i] < str[l]) {
            r = i;
            cout << "YES" << endl;
            cout << ++l << " " << ++r << endl;
            return 0;
        }
    }

    cout << "NO" << endl;   

    return 0;
}