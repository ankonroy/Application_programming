// https://codeforces.com/problemset/problem/176/A
#include<bits/stdc++.h>
using namespace std;

class Planet {
	public:
		string name;
		vector<vector<int>> item_price;

		void price_item(int a, int b, int c) {
			vector<int> v = {a, b, c};
			item_price.push_back(v);
		}
};

int main() {
	int n, m, k;
	map<string, vector<vector<int>>> planets;

	cin >> n >> m >> k;

	for (int i = 0; i < n; i++) {
		Planet temp;
		cin >> temp.name;

		for (int j = 0; j < m; j++) {
			int a, b, c;
			cin >> a >> b >> c;

			temp.price_item(a, b, c);
		}

		planets[temp.name] = temp.item_price;
	}

	for (auto it : planets)
		cout << it.first << endl;

	return 0;
}