#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    string str;
    cin >> str;

    ll int highest = 0;

    for (ll int i = 0; i < str.size(); i++) {
        ll count = 0;

        char ch = str[i];

        while (ch == str[i]) {
            count++;
            i++;
        }

        i--;

        highest = max(count, highest);
    }

    cout << highest << endl;

    return 0;
}