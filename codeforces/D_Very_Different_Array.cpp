#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n, m, temp, diff = 0, diff2 = 0;
        vector<ll int> narr = {}, marr = {};

        cin >> n >> m;

        for (ll int i = 0; i < n; i++) {
            cin >> temp;
            narr.push_back(temp);
        }

        for (ll int i = 0; i < m; i++) {
            cin >> temp;
            marr.push_back(temp);
        }

        sort(narr.begin(), narr.end());
        sort(marr.begin(), marr.end());

        ll int nf = 0, nl = n - 1, mf = 0, ml = m - 1;

        // while (nf <= nl) {
        //     // if (abs(narr[nf] - marr[ml]) > abs(narr[nl] - marr[mf])) {
        //     //     diff += abs(narr[nf] - marr[ml]);
        //     //     nf++;
        //     //     ml--;
        //     // } else if (abs(narr[nf] - marr[ml]) < abs(narr[nl] - marr[mf])) {
        //     //     diff += abs(narr[nf] - marr[ml]);
        //     //     mf++;
        //     //     nl--;
        //     // }

        //     if (abs(narr[nf] - marr[ml]) >= abs(narr[nf] - marr[mf])) {
        //         // cout << abs(narr[nf] - marr[ml]) << " ";
        //         diff += abs(narr[nf] - marr[ml]);
        //         ml--;
        //     } else {
        //         // cout << abs(narr[nf] - marr[mf]) << " ";
        //         diff += abs(narr[nf] - marr[mf]);
        //         mf++;
        //     }

        //     nf++;
        // }

        // nf = 0, nl = n - 1, mf = 0, ml = m - 1;

        // while (nf <= nl) {
        //     // if (abs(narr[nf] - marr[ml]) > abs(narr[nl] - marr[mf])) {
        //     //     diff += abs(narr[nf] - marr[ml]);
        //     //     nf++;
        //     //     ml--;
        //     // } else if (abs(narr[nf] - marr[ml]) < abs(narr[nl] - marr[mf])) {
        //     //     diff += abs(narr[nf] - marr[ml]);
        //     //     mf++;
        //     //     nl--;
        //     // }

        //     if (abs(narr[nl] - marr[mf]) >= abs(narr[nl] - marr[ml])) {
        //         // cout << abs(narr[nf] - marr[ml]) << " ";
        //         diff2 += abs(narr[nl] - marr[mf]);
        //         mf++;
        //     } else {
        //         // cout << abs(narr[nl] - marr[ml]) << " ";
        //         diff2 += abs(narr[nl] - marr[ml]);
        //         ml--;
        //     }

        //     nl--;
        // }

        // vector<ll int> store;

        while (nf <= nl) {
            if (abs(narr[nf] - marr[ml]) >= abs(narr[nf] - marr[mf])) {
                if (abs(narr[nf] - marr[ml]) >= abs(narr[nl] - marr[mf]) && abs(narr[nf] - marr[ml]) >= abs(narr[nl] - marr[ml])) {
                    diff += abs(narr[nf] - marr[ml]);
                    nf++;
                    ml--;
                } else {
                    if (abs(narr[nl] - marr[mf]) >= abs(narr[nl] - marr[ml])) {
                        diff += abs(narr[nl] - marr[mf]);
                        nl--;
                        mf++;
                    } else {
                        diff += abs(narr[nl] - marr[ml]);
                        nl--;
                        ml--;
                    }
                }
            } else {
                if (abs(narr[nf] - marr[mf]) >= abs(narr[nl] - marr[mf]) && abs(narr[nf] - marr[mf]) >= abs(narr[nl] - marr[ml])) {
                    diff += abs(narr[nf] - marr[mf]);
                    nf++;
                    mf++;
                } else {
                    if (abs(narr[nl] - marr[mf]) >= abs(narr[nl] - marr[ml])) {
                        diff += abs(narr[nl] - marr[mf]);
                        nl--;
                        mf++;
                    } else {
                        diff += abs(narr[nl] - marr[ml]);
                        nl--;
                        ml--;
                    }
                }
            }
        }

        // cout << endl;
        // if (diff > diff2)
        //     cout << diff << endl;
        // else
        //     cout << diff2 << endl;

        cout << diff << endl;
    }

    return 0;
}