//https://leetcode.com/problems/remove-element/?envType=study-plan-v2&envId=top-interview-150
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
    	int lp = nums.size() - 1;
        for (int i = 0; i < lp;) {
        	if (nums[i] == val) {
        		int temp = nums[i];
        		nums[i] = nums[lp];
        		nums[lp] = temp;
        		lp--;
        	} else {
        		i++;
        	}
        }
        return lp;
    }
};

int main() {
	return 0;
}
