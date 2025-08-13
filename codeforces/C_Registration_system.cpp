#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    map<string, int> mp;

    while(t--) {
        string temp_str;

        cin >> temp_str;

        if (mp[temp_str] == 0) {
            cout << "OK" << endl;
        } else {
            cout << temp_str + to_string(mp[temp_str]) << endl;
        }
        mp[temp_str]++;
    }

    return 0;
}

