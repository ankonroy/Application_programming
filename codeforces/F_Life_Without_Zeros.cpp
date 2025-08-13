#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int a, b, c, ra = 0, rb = 0, rc = 0;

    cin >> a >> b;

    c = a + b;

    bool flag = true;

    ll int i = 0, j = 0, k = 0;

    while (a > 0 || b > 0 || c > 0) {
        if (a > 0) {
            if (a % 10 != 0) {
                ra += (a % 10) * pow(10, i);
                i++;
            }
            a /= 10;            
        }

        if (b > 0) {
            if (b % 10 != 0) {
                rb += (b % 10) * pow(10, j);
                j++;
            }
            b /= 10;            
        }

        if (c > 0) {
            if (c % 10 != 0) {
                rc += (c % 10) * pow(10, k);
                k++;
            }
            c /= 10;            
        }
        
    }

    if (ra + rb == rc) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;        
    }
    
    return 0;
}