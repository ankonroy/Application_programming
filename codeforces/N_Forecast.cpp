#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    long double a, b, c, r1, r2, big, small;

    cin >> a >> b >> c;

    r1 = (-b + sqrt((b * b) - (4 * a * c))) / (2 * a);
    r2 = (-b - sqrt((b * b) - (4 * a * c))) / (2 * a);

    big = r1 > r2 ? r1 : r2;
    small = r1 > r2 ? r2 : r1;

    cout << fixed << setprecision(15) << big << endl << small << endl;


    return 0;
}