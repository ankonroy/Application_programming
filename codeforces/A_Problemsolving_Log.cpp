#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, res = 0;
        string str;
        map<char, int> mp;

        cin >> n >> str;

        for (int i = 0; i < n; i++) {
            mp[str[i]]++;
        }

        for (char ch = 'A'; ch <= 'Z'; ch++) {
            if (mp[ch] >= (int(ch) - int('A') + 1)) {
                res++;
            }
        }

        cout << res << endl;
    }

    return 0;
}