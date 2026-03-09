//https://leetcode.com/problems/candy_arry/?envType=study-plan-v2&envId=top-interview-150
#include<bits/stdc++.h>
using namespace std;

int candy_arry(vector<int>& ratings) {
	vector<int> candy_arry(ratings.size());
	fill(candy_arry.begin(), candy_arry.end(), 1);

	for(int i = 1; i < ratings.size(); i++) {
		if (ratings[i] > ratings[i - 1]) {
			candy_arry[i] = candy_arry[i - 1] + 1;
		}
	}

	for(int i = ratings.size() - 2; i >= 0; i--) {
		if (ratings[i] > ratings[i + 1] && candy_arry[i] <= candy_arry[i + 1]) {
			candy_arry[i] = candy_arry[i + 1] + 1;
		}
	}

	return accumulate(candy_arry.begin(), candy_arry.end(), 0);
}

int main() {
	vector<int> ratings = {1,3,4,5,2};

	cout << candy_arry(ratings);

	return 0;
}