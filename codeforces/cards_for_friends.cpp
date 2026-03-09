// https://codeforces.com/problemset/problem/1472/A

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t; // Taking the number of test cases

    while (t--) {
        int w, h, n;
        int card = 1;
        cin >> w >> h >> n; // Taking the width, height and number of friends
        if (card >= n) {  // If card is more than friends then print YES.
            cout << "YES" << endl;
        } else {
            // The loop will contonue untill the width or height is an odd number
            // In each cycle we will get x2 card.
            while (w % 2 == 0 || h % 2 == 0) {
                if (w % 2 == 0) {
                    w /= 2;
                } else {
                    h /= 2;
                }

                card *= 2;

                // Break out from the loop when card is more than friend
                if (card >= n) {
                    cout << "YES" << endl;
                    break;
                }
            }

            // If card is less than the number of friend then print NO
            if (card >= n) continue;
            cout << "NO" << endl;
        }

    }

    return 0;
}
