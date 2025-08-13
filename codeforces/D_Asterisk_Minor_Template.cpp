#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        string a, b;
        cin >> a >> b;

        string str = "";

        if (a.size() == 1) {
            if (a[0] == b[0]) {
                cout << "YES" << endl;
                cout << str + a[0] + "*"<< endl;
            } else if (a[0] == b[b.size() - 1]) {
                cout << "YES" << endl;
                cout << str + "*" + a[0] << endl;
            } else {
                cout << "NO" << endl;
            }
            continue;
        }

        if (b.size() == 1) {
            if (a[0] == b[0]) {
                cout << "YES" << endl;
                cout << str + a[0] + "*"<< endl;
            } else if (a[a.size() - 1] == b[0]) {
                cout << "YES" << endl;
                cout << str + "*" + b[0] << endl;
            } else {
                cout << "NO" << endl;
            }
            continue;
        }

        if (a[0] == b[0]) {
            cout << "YES" << endl;
            cout << str + a[0] + "*"<< endl;
        } else if (a[a.size() - 1] == b[b.size() - 1]) {
            cout << "YES" << endl;
            cout << str + "*" + a[a.size() - 1] << endl;
        } else {
            bool flag = false;
            char ch1, ch2;
            for (ll int i = 0, j = 1; j < a.size(); i++, j++) {
                ch1 = a[i], ch2 = a[j];
                for (ll int m = 0, n = 1; n < b.size(); m++, n++) {
                    if (ch1 == b[m] && ch2 == b[n]) {
                        flag = true;
                        break;
                    }
                }
                if (flag) break;
            }
            if (flag) {
                cout << "YES" << endl;
                cout << str + "*" + ch1 + ch2 + "*" << endl;
            } else {
                cout << "NO" << endl;
            }
        }
    }

    return 0;
}