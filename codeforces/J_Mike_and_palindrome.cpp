#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    string s;
    cin >> s;

    bool flag = (s.size() % 2 != 0);
    ll int count = 0;


    for (ll int i = 0, j = s.size() - 1; i < j; i++, j--) {
        if (s[i] != s[j]) count++;
        if (count > 1) {
            cout << "NO" << endl;
        // cout << "hello" << endl;
            return 0;
        }
    }

    if (count == 1 || (count == 0 && flag)) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}