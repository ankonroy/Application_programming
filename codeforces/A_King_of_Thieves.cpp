#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    string str;

    cin >> n;
    cin >> str;

    str = '*' + str;

    bool flag = false;

    for (int i = 1; i <= n; i++) {
        if (str[i] == '.') {
            continue;
        } else {
            ll count = 0;
            for (int j = 1; j <= n / 4; j++) {

                for (int k = i + j; true ; k += j) {
                    if (str[k] == '*') {
                        count++;
                    } else {
                        count = 0;
                        break;
                    }

                    if (count == 4) {
                        flag = true;
                        break;
                    }
                }
            }

            if (flag) break;
        }
    }

    if (flag) {
        cout << "yes" << endl;
    } else {
        cout << "no" << endl;
    }

    return 0;
}