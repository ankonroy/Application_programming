#include "bits/stdc++.h"
using namespace std;

using ll = long long;
// #define int ll
using pii = pair<int, int>;
template<typename T>
using minHeap = priority_queue<T, vector<T>, greater<T>>;

#define all(x) x.begin(),x.end()

const int Maxn = 2e5 + 10, Mod = 1e9 + 7;
const ll Inf = 2e18;

ll nCr(int n, int r){
    if(r>n or n<0)return 0;
    if(r>n-r) r=n-r;
    ll ans=1;
    for(ll i=0;i<r;i++) ans=ans*(n-i)/(i+1);
    return ans;
}

int N,M, K;
// int tot[60][60];
bool ok(int i, int j) {
    return i>=0 and i<N and j>=0 and j<M;
}
const int dx[] = {1,-1,0,0};
const int dy[] = {0,0,1,-1};

/*   tophhh   */
signed main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); // don't use for interactive problems
    cin>>N>>M>>K;
    int a[N][M],tot[N][M];
    for(int i=0;i<N;i++)
        for(int j=0;j<M;j++) cin>>a[i][j];
    
    vector<int> hv;
    for(int i=0;i<N;i++) {
        for(int j=0;j<M;j++) {
            int s=a[i][j];
            for(int k=0;k<4;k++) {
                int ni=dx[k]+i, nj=dy[k]+j;
                if(ok(ni, nj)) s+=a[ni][nj];
            }
            tot[i][j]=s;
            hv.push_back(s);
        }
    }
    sort(all(hv));

    ll ans=0;
    for(int i=0;i<N;i++) {
        for(int j=0;j<M;j++) {
            int c=0;
            int lagbe=K-tot[i][j];
            if(lagbe<=0) c=N*M-1;
            else {
                c = hv.end()-lower_bound(all(hv),lagbe);
                // if(it != hv.end()) c = hv.end() - it ;
                // else continue;
                for(int k=0;k<4;k++) {
                        int ni=dx[k]+i, nj=dy[k]+j;
                        if(ok(ni, nj)) {
                            for(int l=0;l<4;l++) {
                                int ii=ni+dx[l],jj=nj+dx[l];
                                if(ok(ii,jj) and (ii!=i or jj!=j)) {
                                    if(tot[ii][jj]<lagbe) continue;
                                    int x=tot[ii][jj]-a[ni][nj];
                                    if(x<lagbe)c--;
                                }
                                
                            }
                        }
                }
            }
            ans+=c;
        }
    }
    cout<<ans<<'\n';
return 0;
}