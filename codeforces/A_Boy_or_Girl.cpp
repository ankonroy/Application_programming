#include<bits/stdc++.h>
#define ll long long
using namespace std;

// int main() {
//     string str;
//     cin >> str;

//     set<char> st;

//     for (auto it : str) {
//         st.insert(it);
//     }

//     ll int count = 0;

//     for (auto it : st) {
//         count++;
//     }

//     if (count % 2 == 0) {
//         cout << "CHAT WITH HER!" << endl;
//     } else {
//         cout << "IGNORE HIM!" << endl;
//     }

//     return 0;
// }

int main()
{
    string s,s1;
    cin>>s;
    char b;
    int cnt=0,a=s.size();
    for(int i=0; i<a-1; i++)
    {
        for(int j=0; j<a-i-1; j++)
            if(s[j]>s[j+1])
            {
                b=s[j];
                s[j]=s[j+1];
                s[j+1]=b;
            }
    }
   // cout<< s<<endl;

    // cout << s << endl;
    int f=s.size();
    for(int i=0; i<a-1; i=i+1+cnt)
    {
        for(int j=i+1; j<a; j++)
            if(s[i]==s[j])
            {
                //cnt++;
                //cout<<cnt<<endl;
                continue;
            }
            else
            {
                //cout<<cnt<<endl;
                //break;
                cnt++;
            }

    }
    /*int d=a-cnt;

    cout<< a<<f<<cnt<<endl;*/
    if((cnt%2)==0)
        cout<< "CHAT WITH HER!";
    else
        cout<< "IGNORE HIM!";
}