/*
 * @lc app=leetcode id=67 lang=cpp
 *
 * [67] Add Binary
 */

// @lc code=start
class Solution {
public:
    string addBinary(string a, string b) {
        string res = "";
        char carry = '0', sum ='0', x, y;

        int i = a.size() - 1;
        int j = b.size() - 1;

        for(;!(i < 0 && j < 0);) {
            if (i >= 0) {
                x = a[i];
                i--;
            } else {
                x = '0';
            }

            if (j >= 0) {
                y = b[j];
                j--;
            } else {
                y = '0';
            }
            // x = a[a.size() - i]? a[a.size() - i] : '0';
            // y = b[b.size() - i]? b[b.size() - i] : '0';

            if (carry == '0') {
                if (x == '0' && y == '0') {
                    sum = '0';
                    carry = '0';
                } else if ((x == '1' && y == '0') || (x == '0' && y == '1')) {
                    sum = '1';
                    carry = '0';
                } else if (x == '1' && y == '1') {
                    sum = '0';
                    carry = '1';
                }
            } else {
                if (x == '0' && y == '0') {
                    sum = '1';
                    carry = '0';
                } else if ((x == '1' && y == '0') || (x == '0' && y == '1')) {
                    sum = '0';
                    carry = '1';
                } else if (x == '1' && y == '1') {
                    sum = '1';
                    carry = '1';
                }
            }
            res = sum + res;
        }

        if (carry == '1') res = carry + res;
        return res;
    }
};
// @lc code=end

