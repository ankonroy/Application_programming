#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    string n;
    cin >> n;

    if (n.size() == 1) {
        cout << 0 << endl;
        return 0;
    }

    ll int sum = 0;

    for (auto it : n) {
        sum += (it - '0');
    }

    ll int count = 1;

    while (sum > 9) {
        ll int temp = 0;
        while (sum > 0) {
            temp += sum % 10;
            sum /= 10;
        }
        sum = temp;
        count++;
    }

    cout << count << endl;

    return 0;
}