// https://codeforces.com/contest/1497/problem/C2
#include<bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin >> t;
	
	while(t--) {
		int n, k, temp1, temp2;
		vector<int> ans;

		cin >> n >> k;

		if (n % 4 == 0) {
			ans.push_back(n / 2);
			ans.push_back(n / 4);
			ans.push_back(n / 4);
		} else if (n % 2 == 0){
			ans.push_back((n / 2) - 1);
			ans.push_back((n / 2) - 1);
			ans.push_back(2);
		} else {
			ans.push_back((n - 1) / 2);
			ans.push_back((n - 1) / 2);
			ans.push_back(1);
		}

		while(ans.size() < k) {
			for (int i = ans.size() - 1; i >= 0; i--) {
				if (ans[i] != 1) {
					if (ans[i] % 2 == 1 && i != ans.size() - 1) {
						ans[i]--;
						ans[i - 1]--;
						ans[i + 1]++;
						ans.push_back(1);
						break;
					} else if (ans[i] % 2 == 1 && i == ans.size() - 1) {
						ans[i]--;
						ans[i - 1]--;
						ans.push_back(2);
						break;
					} else if (ans[i] % 2 == 0 && i == ans.size() - 1) {
						ans[i] = ans[i] / 2;
						ans.push_back(ans[i] / 2);
						break;
					} else if (ans[i] % 2 == 0 && i != ans.size() - 1) {
						ans[i] = ans[i] / 2;
						ans[i + 1] = ans[i] / 2;
						ans.push_back(1);
						break;
					}
				}
			}
		}

		for(auto it : ans) {
			cout << it << " ";
		}
		cout << "\n";
	}
}