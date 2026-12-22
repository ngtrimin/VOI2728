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

ll n;
ll a[MaxN+1];
ll l[MaxN+1],r[MaxN+1];
ll dp[MaxN+1];
ll f[MaxN+1];
ll cf[MaxN+1];

signed main(){
    ntm;
    freopen(NAME".inp","r",stdin);
    freopen(NAME".out","w",stdout);
    cin>>n;
    for(ll i=1;i<=n;i++){
    	cin>>a[i];
    	f[a[i]]++;
    	if(l[a[i]]==0)l[a[i]]=i;
    	if(r[a[i]]==0)r[a[i]]=i;
    	l[a[i]]=min(l[a[i]],i);
    	r[a[i]]=max(r[a[i]],i);
    }
    for(ll i=n;i>=1;i--){
    	dp[i]=dp[i+1];
    	cf[a[i]]++;
    	if(i!=l[a[i]])dp[i]=max(dp[i],cf[a[i]]);
    	else{
    		dp[i]=max(dp[i],dp[r[a[i]]+1]+f[a[i]]);
    	}
    }
    cout<<n-dp[1];
}