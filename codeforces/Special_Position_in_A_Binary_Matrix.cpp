// https://leetcode.com/problems/special-positions-in-a-binary-matrix/?envType=daily-question&envId=2023-12-13
#include <bits/stdc++.h>
using namespace std;

int numSpecial(vector<vector<int>>& mat) {
    int final_count1 = 0, final_count2 = 0;

    for (int i = 0; i < mat.size(); i++) {
        int count = 0;
        for (int j = 0; j < mat[i].size(); j++) {
            if (mat[i][j] == 1) {
                count++;
            }
        }
        if (count == 1) {
            final_count1++;
        }
    }

    for (int i = 0; i < mat.size(); i++) {
        int count = 0;
        for (int j = 0; j < mat[i].size(); j++) {
            if (mat[j][i] == 1) {
                count++;
            }
        }
        if (count == 1) {
            final_count2++;
        }
    }

    return final_count1 >= final_count2? final_count1 : final_count2;
}

int main() {
    vector<int> temp = {-1,0,1,2,-1,-4,-2,-3,3,0,4};
    

    return 0;
}