#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        string str, first = "", second = "";

        cin >> str;

        int i = 0, n = str.size();

        for (; i < n; i++) {
            first += str[i];
            if (str[i + 1] != '0') break;
        }

        i++;

        for (; i < n; i++) {
            second += str[i];
        }
        
        bool flag = false;

        if (first.size() < second.size()) {
            cout << first << " " << second << endl;
        } else if (first.size() == second.size() and first != second) {
            for ( i = 0; i < n / 2; i++) {
                ll int x = stoi(first), y = stoi(second);
                if (x < y) {
                    cout << first << " " << second << endl;
                    break;
                } else {
                    cout << "-1" << endl;
                    break;
                }
            }
        } else {
            cout << "-1" << endl;
        }
    }

    return 0;
}