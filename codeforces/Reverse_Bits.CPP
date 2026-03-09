// https://leetcode.com/problems/reverse-bits/
#include <bits/stdc++.h>
using namespace std;

uint32_t reverseBits(uint32_t n) {
	uint32_t ans_n = 0;
	int i = 0;
	while (n > 0) {
		ans_n = (ans_n * 2) + (n % 2);
		n = (n - (n % 2)) / 2;
		i++;
	}

	while (i < 32) {
		ans_n *= 2;
		i++;
	}

	return ans_n;
}

int main() {
	return 0;
}