// https://leetcode.com/problems/palindrome-number/

#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(int x);

int main() {

    while (true) {
        int n;
        cin >> n;

        cout << isPalindrome(n) << endl;
        cout << endl;
    }
    return 0;
}

bool isPalindrome(int x) {
        long int new_num = 0;

        if (x < 0) {
            return false;
        }

        if (x >= 0 && x < 10) {
            return true;
        }

        if (x % 10 == 0) {
            return false;
        }

        while (x > new_num) {
            new_num = 10 * new_num + x % 10;
            x = (x - x % 10) / 10;
        }
        if (x == new_num) {
            return true;
        } else {
            x = x * 10 + (new_num % 10);

            if (x == new_num) {
                return true;
            } else {
                return false;
            }
        }
        return false;
    }
