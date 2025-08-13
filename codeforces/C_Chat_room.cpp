#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    string str1 = "hello";
    string str2;
    ll int i = 0, j = 0;

    cin >> str2;

    for (; i < str1.size() && j < str2.size();j++) {
        if (str1[i] == str2[j]) {
            i++;
        }
    }

    if (i == str1.size()) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
    return 0;
}