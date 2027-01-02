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
pll b[MaxN+1];
ll ans=0;
ll m;

signed main(){
    ntm;
    freopen(NAME".inp","r",stdin);
    freopen(NAME".out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    umap<ll,ll>f;	
	cin>>m;
    for(int i=1;i<=m;i++){
    	cin>>b[i].fi>>b[i].se;
    	ll x=b[i].fi;
    	ll y=b[i].se;
    	if(f.find(b[i].fi)==f.end())f[x]=y;
    	else f[x]=min(f[x],y);
    }
    sort(b+1,b+m+1);
    for(int i=1;i<=n;i++){
    	ll l=1,r=m,t=-1;
    	while(l<=r){
    		int mid=l+(r-l)/2;
    		if(b[mid]>=a[i]){
    			t=mid;
    			r=mid-1;
    		}
    		else l=mid+1;
    	}
    	if(t!=-1)cout<<a[i]<<' '<<b[t]<<' '<<f[b[t]]<<'\n';
    }
    cout<<ans;
}