#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    string s;
    cin >> s;

    ll int ans = 1, count = 1;

    for (auto it : s) {
        if (it == 'A' || it == 'E' || it == 'I' || it == 'O' || it == 'U' || it == 'Y') {
            ans = max(count, ans);
            count = 1;
        } else {
            count++;
        }
    }

    ans = max(count, ans);

    cout << ans << endl;

    return 0;
}