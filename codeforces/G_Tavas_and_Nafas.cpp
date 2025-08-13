#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    map<ll int, string> mp;

    mp[0] = "zero";
    mp[1] = "one";
    mp[2] = "two";
    mp[3] = "three";
    mp[4] = "four";
    mp[5] = "five";
    mp[6] = "six";
    mp[7] = "seven";
    mp[8] = "eight";
    mp[9] = "nine";
    mp[10] = "ten";
    mp[11] = "eleven";
    mp[12] = "twelve";
    mp[13] = "thirteen";
    mp[14] = "fourteen";
    mp[15] = "fifteen";
    mp[16] = "sixteen";
    mp[17] = "seventeen";
    mp[18] = "eighteen";
    mp[19] = "nineteen";
    mp[20] = "twenty";
    mp[30] = "thirty";
    mp[40] = "forty";
    mp[50] = "fifty";
    mp[60] = "sixty";
    mp[70] = "seventy";
    mp[80] = "eighty";
    mp[90] = "ninety";

    // cout << mp[n] << endl;

    if (n >= 0 && n < 20) {
        cout << mp[n] << endl;
        return 0;
    }

    mp[0] = "";

    char ch;

    if (n % 10 == 0) {
        ch = ' ';
    } else {
        ch = '-';
    }

    if (n >= 90) {
        cout << mp[n - (n % 10)] << ch << mp[n % 10];
    } else if (n >= 80) {
        cout << mp[n - (n % 10)] << ch << mp[n % 10];
    } else if (n >= 70) {
        cout << mp[n - (n % 10)] << ch << mp[n % 10];
    } else if (n >= 60) {
        cout << mp[n - (n % 10)] << ch << mp[n % 10];
    } else if (n >= 50) {
        cout << mp[n - (n % 10)] << ch << mp[n % 10];
    } else if (n >= 40) {
        cout << mp[n - (n % 10)] << ch << mp[n % 10];
    } else if (n >= 30) {
        cout << mp[n - (n % 10)] << ch << mp[n % 10];
    } else if (n >= 20) {
        cout << mp[n - (n % 10)] << ch << mp[n % 10];
    }


    return 0;
}