#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    string s;
    cin >> s;

    vector<char> chs = {'a', 'b', 'b', 'a'};
    string sub = "abba", ans = "";

    ll int res = n / 4, rem = n % 4;

    for (ll int i = 0; i < res; i++) {
        ans += sub;
    }

    for (ll int i = 0; i < rem; i++) {
        ans += chs[i];
    }

    cout << ans << endl;

    return 0;
}