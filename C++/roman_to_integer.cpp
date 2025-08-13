// https://leetcode.com/problems/roman-to-integer/
#include <bits/stdc++.h>
using namespace std;

int romanToInt(string s) {
    int num = 0;
    map<char, int> rom_int;

    rom_int['I'] = 1;
    rom_int['V'] = 5;
    rom_int['X'] = 10;
    rom_int['L'] = 50;
    rom_int['C'] = 100;
    rom_int['D'] = 500;
    rom_int['M'] = 1000;

    for (int i = 0; i < s.size() - 1; i++) {
        if (rom_int[s[i]] < rom_int[s[i + 1]]) {
            num -= rom_int[s[i]];
        } else {
            num += rom_int[s[i]];
        }
    }

    num += rom_int[s[s.size() - 1]];

    return num;
}

int main() {
    while (true) {
        string s;
        cin >> s;
        cout << romanToInt(s) << "\n";
    }
    return 0;
}
