//https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/?envType=study-plan-v2&envId=top-interview-150
#include <bits/stdc++.h>
using namespace std;

int maxProfit(vector<int>& prices) {
	if (prices.size() < 2) return 0;

	int sum = 0;

	for(int i = 1; i < prices.size(); i++) {
		prices[i - 1] = prices[i] - prices[i - 1];
	}

	for(int i = 0; i < prices.size() - 1; i++) {
		if (prices[i] > 0) {
			sum += prices[i];
		}
	}

	// for (auto it : prices) cout << it << " ";
	return sum;
}


int main() {
	vector<int> prices = {7};
	cout << maxProfit(prices);
	return 0;
}