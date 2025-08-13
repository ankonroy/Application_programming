#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, change = 0, empty = 0;
        string str1, str2;

        cin >> n;
        cin >> str1 >> str2;

        for (int i = 0; i < n; i++) {
            if (str1[i] == '1' && str2[i] == '0') {
                change++;
            } else if (str1[i] == '0' && str2[i] == '1') {
                empty++;
            }
        }

        ll int days = empty > change? change : empty;
        days += abs(empty - change);

        cout << days << endl;

    }

    return 0;
}