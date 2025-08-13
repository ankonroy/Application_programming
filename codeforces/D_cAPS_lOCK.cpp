#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    string str;
    string ans = "";

    cin >> str;

    if (str[0] >= 'A' && str[0] <= 'Z') {
        ans += (str[0] + 32);
    } else if (str[0] >= 'a' && str[0] <= 'z') {
        ans += (str[0] - 32);
    }

    bool flag = true;

    for (int i = 1; i < str.size(); i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            ans += (str[i] + 32);
        } else {
            flag = false;
            break;
        }
    }

    if (flag) {
        cout << ans << endl;
    } else {
        cout << str << endl;
    }

    return 0;
}