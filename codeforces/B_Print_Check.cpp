#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int n, m, k;
    ll int rc, no, color, count = 1;
    map<int, int> row, r, col, c;

    cin >> n >> m >> k;

    for (;count <= k; count++) {
        cin >> rc >> no >> color;

        if (rc == 1) {
            row[no] = color;
            r[no] = count;
        } else {
            col[no] = color;
            c[no] = count;
        }
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (r[i] > c[j]) {
                cout << row[i] << " ";
            } else {
                cout << col[j] << " ";
            }
        }
        cout << endl;
    }

    

    return 0;
}