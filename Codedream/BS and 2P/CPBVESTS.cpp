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

ll n,m,x,y;
pll a[MaxN+1];
pll b[MaxN+1];

signed main(){
    ntm;
    freopen(NAME".inp","r",stdin);
    freopen(NAME".out","w",stdout);
    cin>>n>>m>>x>>y;
    for(int i=1;i<=n;i++){
    	cin>>a[i].fi;
    	a[i].se=i;
    }
    for(int i=1;i<=m;i++){
    	cin>>b[i].fi;
    	b[i].se=i;
    }
    sort(a+1,a+n+1);
	sort(b+1,b+m+1);
	vector<pll>ans;
	ll i=1,j=1;
	while(i<=n&&j<=m){
		if(b[j].fi<a[i].fi-x)j++;
		else if(b[j].fi>a[i].fi-y)i++;
		else{
			ans.pb({a[i].se,b[j].se});
			i++;
			j++;
		}
	}
	cout<<ans.size()<<'\n';
	for(pll v : ans)cout<<v.fi<<' '<<v.se<<'\n';
}