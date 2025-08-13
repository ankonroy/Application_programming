#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long double l;
    cin >> n >> l;
    vector<long double> vec = {};

    while(n--) {
        long double temp;
        cin >> temp;
        vec.push_back(temp);
    }

    sort(vec.begin(), vec.end());

    long double last_rad = l - vec[vec.size() - 1];
    long double smallest_rad = vec[0] >= last_rad? vec[0] : last_rad;

    // cout << fixed << setprecision(10) << last_rad << endl;
    // cout << fixed << setprecision(10) << vec[0] << endl;

    for (int i = 0; i < vec.size() - 1; i++) {
        if ((vec[i + 1] - vec[i]) / 2 > smallest_rad) {
            smallest_rad = (vec[i + 1] - vec[i]) / 2;
        }
        // cout << fixed << setprecision(10) << vec[i + 1] << " " << vec[i] << " " << smallest_rad << endl;
    }

    cout << fixed << setprecision(10) << smallest_rad << endl;
    // printf("%2lf", &smallest_rad);

    return 0;
}