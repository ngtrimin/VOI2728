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
vector<ll>adj[MaxN+1];
ll sum=0,mx=0;
ll cnt[MaxN+1];
ll tin[MaxN+1],tout[MaxN+1],timer=0;
ll sz[MaxN+1];
ll big[MaxN+1];
ll pos[MaxN+1];
ll ans[MaxN+1];


void dfs(int u,int p){
	tin[u]=++timer;
	pos[timer]=u;
	big[u]=-1;
	sz[u]=1;
	for(int v : adj[u]){
		if(v==p)continue;
		dfs(v,u);
		sz[u]+=sz[v];
		if(big[u]==-1||sz[v]>sz[big[u]]){
			big[u]=v;
		}
	}
	tout[u]=timer;
}

void add(int col){
	cnt[col]++;
	if(cnt[col]>mx){
		mx=cnt[col];
		sum=col;
	}
	else if(cnt[col]==mx)sum+=col;
}

void dfs2(int u,int p,bool keep){
	for(int v : adj[u])if(v!=p&&v!=big[u])dfs2(v,u,0);
	if(big[u]!=-1)dfs2(big[u],u,1);
	add(a[u]);
	for(int v : adj[u])if(v!=p&&v!=big[u])for(int t=tin[v];t<=tout[v];t++)add(a[pos[t]]);
	ans[u]=sum;
	if(!keep){
		for(int t=tin[u];t<=tout[u];t++)cnt[a[pos[t]]]--;
		mx=0,sum=0;
	}
}

signed main(){
    ntm;
    freopen(NAME".inp","r",stdin);
    freopen(NAME".out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<n;i++){
    	int u,v;
    	cin>>u>>v;
    	adj[u].pb(v);
    	adj[v].pb(u);
    }
    dfs(1,0);
    dfs2(1,0,1);
    for(int i=1;i<=n;i++)cout<<ans[i]<<' ';
}