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

ll n,k,m,d;
ll dp[60+5][9*(60+5)+5];
ll p[MaxN+5];
umap<ll,ll>f[60+5];

ll exp(ll a,ll b){
	a%=d;
	ll res=1;
	while(b>0){
		if(b%2==1)res=((res%d)*(a%d))%d;
		a=((a%d)*(a%d))%d;
		b/=2;
	}
	return res%d;
}

signed main(){
    ntm;
    freopen(NAME".inp","r",stdin);
    freopen(NAME".out","w",stdout);
    cin>>n>>k>>m>>d;
    for(int i=1;i<=m;i++)cin>>p[i];
   	for(int i=1;i<=k;i++)dp[1][i]=1%d;
    for(int i=2;i<=10;i++){
    	for(int s=0;s<=20;s++){
    		for(int x=1;x<=k&&x<=s;x++){
    			if(dp[i-1][s-x]==0)continue;
    			dp[i][s]=(dp[i][s]+dp[i-1][s-x])%d;
    		}
    	}
    }
    // if(m==1)cout<<((dp[10][20]%d)*exp(k,n-10))%d;
    // else if(m==2){
    // 	ll g=p[2]-p[1];
    // 	if(g>=10)cout<<(((dp[10][20]%d)*(dp[10][20]%d)%d)*exp(k,n-2*10))%d;
    // 	else{
    // 		ll ans=0;
    // 		for(int t=0;t<=20;t++){
    // 			ans=(ans+dp[g][20-t]*dp[g][20-t]%d*dp[10-g][t])%d;
    // 		}
    // 		ans=((ans%d)*exp(k,n-10-g))%d;
    // 		cout<<ans%d;
    // 	}
    // }
    	f[0][0]=1;
    	for(int i=1;i<=n;i++){
    		for(auto &it : f[i-1]){
    			ll mask=it.fi;
    			for(int x=1;x<=k;x++){
    				bool ok=true;
    				ll nmask=0;
    				for(int j=1;j<=m;j++){
    					if(i<p[j]||i>p[j]+9)continue;
    					ll st=5*(j-1);
    					ll s=(mask>>st&31)+x;
    					ll rem=p[j]+9-i;
    					if(s+rem>20||s+rem*k<20){
    						ok=false;
    						break;
    					}
    					if(rem>0)nmask|=(s<<st);
    				}
    				if(ok)f[i][nmask]=(f[i][nmask]+it.se)%d;
    			}
    		}
    	}
    	cout<<f[n][0]%d;
}