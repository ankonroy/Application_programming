// https://leetcode.com/problems/sqrtx/
#include <bits/stdc++.h>
using namespace std;

int mySqrt(long int x) {
    if (x == 0 || x == 1) return x;
    if (x == 2 || x == 3) return 1;

    long int i = 2;
    while((i * i) * (i * i) < x) i = i * i;
    while((i * 2) * (i * 2) < x) i = i * 2;
    while((i + 1) * (i + 1) <= x) i++;
    
    return i;
}

int main() {
	int x;
	while (true){
		cin >> x;
		cout << mySqrt(x) << endl;
	}
	return 0;
}