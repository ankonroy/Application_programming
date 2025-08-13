#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        ll int i = 1, j = n;

        if (n % 2 == 0) {
            while (i < j) {
                cout << j << " " << i << " ";
                i++;
                j--;
            }
        } else {
            while (i <= j) {
                if (i == j) {
                    cout << i;
                    break;
                }
                cout << j << " " << i << " ";
                i++;
                j--;
            }
        }
        cout << endl;
    }

    return 0;
}