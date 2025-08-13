#include<bits/stdc.h>
#using namespace std;

int main() {
    map<string, int> mp;
    string temp_str;

    cin >> temp_str;

    if (mp[temp_str] == 0) {
        cout << "OK" << endl;
        mp[temp_str]++;
    } else {
        cout << temp_str + to_string(mp[temp_str]) << endl;
    }

    return 0;
}