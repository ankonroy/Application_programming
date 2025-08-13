#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        string x, y;
        cin >> x >> y;

        string ans_x = "", ans_y = "";

        ll int i;
        
        for (i = 0; i < x.size(); i++) {
            if (x[i] == y[i]) {
                ans_x += x[i];
                ans_y += y[i];
            } else if (x[i] > y[i]) {
                ans_x += x[i];
                ans_y += y[i];
                break;
            } else {
                ans_x += y[i];
                ans_y += x[i];
                break;
            }
        }

        i++;

        for (; i < x.size(); i++) {
            if (x[i] < y[i]) {
                ans_x += x[i];
                ans_y += y[i];
            } else {
                ans_x += y[i];
                ans_y += x[i];
            }
        }

        cout << ans_x << endl;
        cout << ans_y << endl;
    }

    return 0;
}