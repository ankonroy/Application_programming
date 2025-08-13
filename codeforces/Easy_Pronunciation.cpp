#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        string str;
        cin >> str;

        ll int count = 0;
        bool flag = false;

        for (auto it : str) {
            if (it == 'a' || it == 'e' || it == 'i' || it == 'o' || it == 'u') {
                count = 0;
            } else {
                count++;
            }
            if (count == 4) {
                flag = true;
                break;
            }
        }

        if (flag) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
        }
    }

    return 0;
}