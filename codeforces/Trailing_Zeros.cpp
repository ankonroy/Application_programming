#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n;
    cin >> n;

    ll int five = 5, zeros = 0;

    while (five <= n) {
        zeros += (n / five);
        five *= 5;
        // cout << zeros << " " << five;
    }

    cout << zeros << endl;

    return 0;
}