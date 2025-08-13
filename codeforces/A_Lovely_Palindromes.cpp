#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    string n;
    cin >> n;
    string ans = n;

    for (ll int i = n.size() - 1; i >= 0; i--) {
        ans += n[i];
    }

    cout << ans << endl;

    return 0;
}