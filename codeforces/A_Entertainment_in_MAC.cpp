#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        string s, rev = "";
        cin >> s;

        for (ll int i = s.size() - 1; i >= 0; i--) {
            rev += s[i];
        }

        if (rev == s) {
            cout << s << endl;
            continue;
        }

        if (n % 2 == 0) {
            for (ll int i = 0; i < s.size(); i++) {
                if (s[i] < s[s.size() - 1 - i]) {
                    cout << s << endl;
                    break;
                } else if (s[i] > s[s.size() - 1 - i]){
                    rev += s;
                    cout << rev << endl;
                    break;
                }
            }
        } else {
            for (ll int i = 0; i < s.size(); i++) {
                if (s[i] < s[s.size() - 1 - i]) {
                    s += rev;
                    cout << s << endl;
                    break;
                } else if (s[i] > s[s.size() - 1 - i]){
                    cout << rev << endl;
                    break;
                }
            }
        }
    }

    return 0;
}