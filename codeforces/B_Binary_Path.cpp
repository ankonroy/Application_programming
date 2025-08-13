#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        ll int n;
        cin >> n;

        string bin1, bin2;
        cin >> bin1 >> bin2;

        vector<string> str = {bin1, bin2};

        ll int j = 0;
        string ans = "" + str[0][0];

        for (ll int i = 1; i < n;) {
            if (str[0][i] == '1' && str[1][i - 1] == '0' && j == 0) {
                ans += '0';
                j = 1;
            } else if (str[0][i] == '0' && str[1][i - 1] == '1' && j == 0) {
                ans += '0';
                i++;
            } else {
                ll int k = i;
                bool flag = true;
                while (str[0][k] == str[1][k - 1] && k < n) {
                    k++;
                }

                if (str[1][k - 1] == '0') {
                    ans += '0';
                    j = 1;
                }
            }

            if (j == 1) {
                ans += str[1][i];
                i++;
            }
        }


        cout << ans << endl;

        
            
        
    }

    return 0;
}

// if (str[0][i] == '0' && str[1][i - 1] == '0' && j == 0)