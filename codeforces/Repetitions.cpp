#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    string str;
    cin >> str;

    char ch = str[0];
    ll int len = 0, maxlen = 0;

    for (auto it : str) {
        if (it == ch) {
            len++;
        } else {
            ch = it;
            maxlen = max(maxlen, len);
            len = 1;
        }
    }

    maxlen = max(maxlen, len);

    cout << maxlen << endl;

    return 0;
}