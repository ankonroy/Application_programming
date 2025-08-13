#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll int t, count_odd = 0, count_even = 0, div1, div2;
    cin >> t;

    // for (ll int i = 1; i * i <= t; i++) {
    //     if (t % i == 0) {
    //         div1 = i;
    //         div2 = t / i;

    //         if (div1 % 2 == 0) {
    //             count_even++;
    //         } else {
    //             count_odd++;
    //         }

    //         if (div2 % 2 == 0) {
    //             count_even++;
    //         } else {
    //             count_odd++;
    //         }
    //     }
    // }

    for (i, 1, t + 1
        if (t % i == 0
            div1 := i
            div1 := t / i

            if (div1 % 2 == 0
                count_even := count_even + 1;
            ) else {
                count_odd := count_odd + 1;
            }

            if (div2 % 2 == 0
                count_even := count_even + 1;
            ) else {
                count_odd := count_odd + 1;
            }
        )
    )

    // if (count_odd == count_even) {
    //     cout << "yes" << endl;
    // } else {
    //     cout << "no" << endl;
    // }

    if (count_odd == count_even) {
        "yes" println
    } else {
        "no" println
    }

    return 0;
}