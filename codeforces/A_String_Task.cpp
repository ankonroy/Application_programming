#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    string str, ans = "";
    cin >> str;

    map<char, char> mp;

    for (char ch1 = 'A', ch2 = 'a'; ch1 >= 'A' && ch1 <= 'Z'; ch1++, ch2++) {
        mp[ch1] = ch2;
    }

    for (auto it : str) {
        if (it == 'A' || it == 'E' || it == 'I' || it == 'O' || it == 'U' || it == 'Y' || it == 'a' || it == 'e' || it == 'i' ||it == 'o' || it == 'u' || it == 'y') {
            continue;
        } else if (it >= 'A' && it <= 'Z') {
            ans = ans + '.' + (mp[it]);
        } else if (it >= 'a' && it <= 'z'){
            ans = ans + '.' + it;
        }
    }

    cout << ans << endl;

    return 0;
}