#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t;
    cin >> t;

    while(t--) {
        vector<string> str(10);

        for (ll int i = 0; i < 10; i++) cin >> str[i];

        ll int sum = 0;

        for (ll int i = 0; i < 10; i++) {
            for (ll int j = 0; j < 10; j++) {
                if (str[i][j] == 'X') {
                    if (i >= 4 && i <= 5) {
                        if (j >= 4 && j <= 5) {
                            sum += 5;
                        } else if (j >= 3 && j <= 6) {
                            sum += 4;
                        } else if (j >= 2 && j <= 7) {
                            sum += 3;
                        } else if (j >= 1 && j <= 8) {
                            sum += 2;
                        } else if (j >= 0 && j <= 9) {
                            sum += 1;
                        }
                    } else if (i >= 3 && i <= 6) {
                        if (j >= 3 && j <= 6) {
                            sum += 4;
                        } else if (j >= 2 && j <= 7) {
                            sum += 3;
                        } else if (j >= 1 && j <= 8) {
                            sum += 2;
                        } else if (j >= 0 && j <= 9) {
                            sum += 1;
                        }
                    } else if (i >= 2 && i <= 7) {
                        if (j >= 2 && j <= 7) {
                            sum += 3;
                        } else if (j >= 1 && j <= 8) {
                            sum += 2;
                        } else if (j >= 0 && j <= 9) {
                            sum += 1;
                        }
                    } else if (i >= 1 && i <= 8) {
                        if (j >= 1 && j <= 8) {
                            sum += 2;
                        } else if (j >= 0 && j <= 9) {
                            sum += 1;
                        }
                    } else if (i >= 0 && i <= 9) {
                        if (j >= 0 && j <= 9) {
                            sum += 1;
                        }
                    } 
                }
            }
        }

        cout << sum << endl;
    }

    return 0;
}