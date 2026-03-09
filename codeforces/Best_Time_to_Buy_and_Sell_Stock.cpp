// https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
#include <bits/stdc++.h>
using namespace std;

int maxProfit(vector<int>& prices) {
	int max_profit = 0;
	int lowest_price = INT_MAX;

	for (int i = 0; i < prices.size(); i++) {
		if (prices[i] < lowest_price) lowest_price = prices[i];
		if (prices[i] - lowest_price > max_profit) max_profit = prices[i] - lowest_price;
	}
	return max_profit;
}

int main() {
	vector<int> prices = {};
	cout << maxProfit(prices);
	return 0;
}