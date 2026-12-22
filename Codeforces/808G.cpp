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

ll p[MaxN+1];
ll nxt[MaxN+1][29];
ll add[MaxN+1][29];
string s,t;
ll dp[2][MaxN+1];

signed main(){
    ntm;
    freopen(NAME".inp","r",stdin);
    freopen(NAME".out","w",stdout);
    cin>>s;
    cin>>t;
    ll n=s.size();
    ll m=t.size();
    t="#"+t;
    s="#"+s;
    if(m>n){
    	cout<<0;
    	return 0;
    }
    for(int i=2;i<=m;i++){
    	int j=p[i-1];
    	while(j!=0&&t[i]!=t[j+1])j=p[j];
    	if(t[i]==t[j+1])j++;
    	p[i]=j;
    }
    for(int i=0;i<m;i++){
    	for(int c=0;c<26;c++){
    		char ch=char(c+'a');
    		int j=i;
    		while(j!=0&&t[j+1]!=ch){
    			j=p[j];
    		}
    		if(t[j+1]==ch)j++;
    		if(j==m){
    			add[i][c]=1;
    			j=p[m];
    		}
    		nxt[i][c]=j;
    	}
    }
    memset(dp,-1,sizeof dp);
	dp[0][0]=0;
    for(int i=1;i<=n;i++){
    	ll cur=i%2;
    	ll pre=(i-1)%2;
    	for(int j=0;j<m;j++)dp[cur][j]=-1;
    	for(int j=0;j<m;j++){
    		if(dp[pre][j]==-1)continue;
    		if(s[i]=='?'){
    			for(int c=0;c<26;c++){
    				int k=nxt[j][c];
    				dp[cur][k]=max(dp[cur][k],dp[pre][j]+add[j][c]);
    			}
    		}
    		else{
    			int c=s[i]-'a';
    			int k=nxt[j][c];
    			dp[cur][k]=max(dp[cur][k],dp[pre][j]+add[j][c]);
    		}
    	}
    }
    ll ans=0;
    for(int j=0;j<m;j++)ans=max(ans,dp[n%2][j]);
    cout<<ans;
}