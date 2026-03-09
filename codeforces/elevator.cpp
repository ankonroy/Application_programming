//https://codeforces.com/problemset/problem/120/A

#include<bits/stdc++.h>
using namespace std;

int main() {
	freopen("input.txt","r",stdin);
    freopen("output.txt","w",stdout);

    char s[6];
    int n;

	scanf("%s%d",&s,&n);

	if (strcmp(s,"front")==0 && n == 1)
		printf("L");
	else if (strcmp(s,"front")==0 && n == 2)
		printf("R");
	else if (strcmp(s,"back")==0 && n == 1)
		printf("R");
	else if (strcmp(s,"back")==0 && n == 2)
		printf("L");

	return 0;
}