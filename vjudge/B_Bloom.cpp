#include <bits/stdc++.h>
using namespace std;
using u128 =unsigned __int128;
using u64= unsigned long long int;
#define int u64
// #define int u128
const int mod=4294967291;
int bigmod(int a,int b,int m)//a^b mod m  //(a*b)where a=10^12 b=(10^12) m=10^18
{
    if(b==0)return 1ll;//return 0;
    int tem=bigmod(a,b/2,m);
   // tem=(tem+tem)%m;
    tem=(tem*tem)%m;
    if(b&1)//tem=(tem+a)%mod
        tem=(tem*a)%m;
    return tem;
}
void khan(int tt)
{

   int n;
   cin>>n;

   int tem=(bigmod(3,n,mod)-1ll+mod)%mod;
   int tem2=bigmod(2,n-1,mod);
   tem=((u128)tem*tem2)%mod;

   cout<<tem<<endl;

}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t=1;
    //cin >> t;
    for(int i=1; i<=t; i++)
    {
        khan(i);
    }

    return 0;
}
/*

1
1 1 5 0

*/
