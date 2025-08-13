#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    string fname, lname;

    cin >> fname >> lname;

    string ans = "";
    ans += fname[0];

    for (ll int i = 1; i < fname.size(); i++) {
        if (fname[i] < lname[0]) {
            ans += fname[i];
        } else {
            ans += lname[0];
            cout << ans << endl;
            return 0;
        }
    }

    ans += lname[0];
    cout << ans << endl;

    return 0;
}