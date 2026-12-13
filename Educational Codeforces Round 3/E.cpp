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

ll n,m;
vector<pll>adj[MaxN+1];
ll par[MaxN+1];
ll sz[MaxN+1];
ll depth[MaxN+1];
ll up[MaxN+1][LOG];
ll dp[MaxN+1][LOG];
bool used[MaxN+1];
ll ans[MaxN+1];

struct edge{
	int u,v,id;
	ll w;
}E[MaxN+1];

bool cmp(edge A,edge B){
	return A.w<B.w;
}

ll find(int u){
	if(par[u]==u)return u;
	return par[u]=find(par[u]);
}

bool join(int u,int v){
	u=find(u);
	v=find(v);
	if(u==v)return false;
	if(sz[u]<sz[v])swap(u,v);
	par[v]=u;
	sz[u]+=sz[v];
	return true;
}

void dfs(int u,int p){
	for(pll e : adj[u]){
		int v=e.fi;
		ll w=e.se;
		if(v==p)continue;
		depth[v]=depth[u]+1;
		up[v][0]=u;
		dp[v][0]=w;
		dfs(v,u);
	}
}

ll mx(int u,int v){
	if(depth[u]<depth[v])swap(u,v);
	int k=depth[u]-depth[v];
	ll mx=-INF;
	for(int j=LOG-1;j>=0;j--){
		if(k&(1<<j)){
			mx=max(mx,dp[u][j]);
			u=up[u][j];
		}
	}
	if(u==v)return mx;
	for(int j=LOG-1;j>=0;j--){
		if(up[u][j]!=up[v][j]){
			mx=max(mx,dp[u][j]);
			mx=max(mx,dp[v][j]);
			u=up[u][j];
			v=up[v][j];
		}
	}
	return max({mx,dp[u][0],dp[v][0]});
}

signed main(){
    ntm;
    freopen(NAME".inp","r",stdin);
    freopen(NAME".out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=m;i++){
    	cin>>E[i].u>>E[i].v>>E[i].w;
    	E[i].id=i;
    }
    for(int i=1;i<=n;i++)par[i]=i,sz[i]=1;
    sort(E+1,E+m+1,cmp);
	ll S=0;
	for(int i=1;i<=m;i++){
		int u=E[i].u;
		int v=E[i].v;
		ll w=E[i].w;
		if(join(u,v)){
			used[i]=1;
			S+=w;
		}
	}
	for(int i=1;i<=m;i++){
		int u=E[i].u;
		int v=E[i].v;
		ll w=E[i].w;
		if(used[i]){
			adj[u].pb({v,w});
			adj[v].pb({u,w});
		}
	}
	dfs(1,1);
	for(int j=1;j<LOG;j++){
		for(int i=1;i<=n;i++){
			up[i][j]=up[up[i][j-1]][j-1];
			dp[i][j]=max(dp[i][j-1],dp[up[i][j-1]][j-1]);
		}
	}
	for(int i=1;i<=m;i++){
		int u=E[i].u;
		int v=E[i].v;
		ll w=E[i].w;
		if(!used[i])ans[E[i].id]=S-mx(u,v)+w;
		else ans[E[i].id]=S;
	}
	for(int i=1;i<=m;i++)cout<<ans[i]<<'\n';
}