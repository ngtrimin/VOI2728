#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#pragma GCC optimize("-falign-functions")
#pragma GCC optimize("-fcse-follow-jumps")
#pragma GCC optimize("-fsched-interblock")
#pragma GCC optimize("-fpartial-inlining")
#pragma GCC optimize("no-stack-protector")
#pragma GCC optimize("-freorder-functions")
#pragma GCC optimize("-findirect-inlining")
#pragma GCC optimize("-fhoist-adjacent-loads")
#pragma GCC optimize("-frerun-cse-after-loop")
#pragma GCC optimize("inline-small-functions")
#pragma GCC optimize("-finline-small-functions")
#pragma GCC optimize("-ftree-switch-conversion")
#pragma GCC optimize("-foptimize-sibling-calls")
#pragma GCC optimize("-fexpensive-optimizations")
#pragma GCC optimize("inline-functions-called-once")
#pragma GCC optimize("-fdelete-null-pointer-checks")
#pragma GCC optimize(2)
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pii pair<int,int>
#define pll pair<ll,ll>
#define fi first
#define se second
#define umap unordered_map
#define FOR(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define FORD(i,a,b) for(int (i)=(a);(i)>=(b);(i)--)
#define lwb lower_bound
#define upb upper_bound
#define pb push_back
#define pob pop_back
#define ntm ios_base::sync_with_stdio(NULL);cin.tie(NULL);cout.tie(NULL)
#define NAME "TASK"
typedef vector<ll> bignum;

const ll MaxN=1e6+5;
const ll INF=1e18;
const ll MOD=1e9+7;
const ll LOG=30;

ll n,m,k;
ll dp[50+5][50+5][2500+5];

signed main(){
    ntm;
    freopen(NAME".inp","r",stdin);
    freopen(NAME".out","w",stdout);
    ll t;
    cin>>t;
    	memset(dp,0x3f,sizeof dp);
    	for(int i=1;i<=50;i++){
    		for(int j=1;j<=50;j++)dp[i][j][i*j]=dp[i][j][0]=0;
    	}
    	for(int i=1;i<=50;i++){
    		for(int j=1;j<=50;j++){
    			for(int q=1;q<=min(50LL,i*j);q++){
    				for(int x=1;x<i;x++){
    					for(int p=0;p<=q;p++){
    						if(p<=x*j&&q-p<=(i-x)*j)dp[i][j][q]=min(dp[i][j][q],j*j+dp[x][j][p]+dp[i-x][j][q-p]);
    					}
    				}
    				for(int x=1;x<j;x++){
    					for(int p=0;p<=q;p++){
    						if(p<=i*x&&q-p<=(j-x)*i)dp[i][j][q]=min(dp[i][j][q],i*i+dp[i][x][p]+dp[i][j-x][q-p]);
    					}
    				}
    			}
    		}
    	}
    while(t--){
    	cin>>n>>m>>k;
    	cout<<dp[n][m][k]<<'\n';
    }
}