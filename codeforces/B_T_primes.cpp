#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        long long int tprime;
        cin >> tprime;

        if (tprime >= 1 && tprime <= 3) {
            cout << "NO" << endl;
            continue;
        }
        
        if (tprime == 4) {
            cout << "YES" << endl;
            continue;
        }

        // if (tprime == 1) {
        //     cout << "NO" << endl;
        //     continue;
        // }

        // cout << sqrt(tprime) << " " << (int)sqrt(tprime);

        long long int res = sqrtl(tprime);

        if (res * res == tprime) {
            bool flag = true;
            if (res <= 3) {
                cout << "YES" << endl;
                continue;
            }
            if (res % 2 == 0 || res % 3 == 0) {
                cout << "NO" << endl;
                continue;
            }
            for (int i = 5; i * i <= res; i += 6) {
                if (tprime % i == 0 || tprime % (i + 2) == 0) {
                    cout << "NO" << endl;
                    flag = !flag;
                    break;
                }
            }
            if (flag) cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }

        // bool flag = true;
        // for (int i = 2; i * i <= tprime; i++) {
        //     // cout << "Hello" << endl;
        //     if (tprime % i == 0) {
        //         if (tprime / i == i) {
        //             cout << "YES" << endl;
        //         } else {
        //             cout << "NO" << endl;
        //         }
        //         flag = !flag;
        //         break;
        //     }
        // }
        // if (flag) cout << "NO" << endl;
    }

    return 0;
}