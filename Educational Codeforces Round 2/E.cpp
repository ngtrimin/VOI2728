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

const ll MaxN=1e5+5;
const ll INF=1e18;
const ll MOD=1e9+7;
const ll LOG=30;

int n,c[MaxN],sz[MaxN],big[MaxN],tin[MaxN],tout[MaxN],ver[MaxN],timer_,cnt[MaxN],mx;
ll sum,ans[MaxN];
vector<int>adj[MaxN];

void dfs1(int v,int p){
    sz[v]=1;tin[v]=++timer_;ver[timer_]=v;
    for(int u:adj[v])if(u!=p){
        dfs1(u,v);
        sz[v]+=sz[u];
        if(!big[v]||sz[u]>sz[big[v]])big[v]=u;
    }
    tout[v]=timer_;
}

void add(int col){
    cnt[col]++;
    if(cnt[col]>mx)mx=cnt[col],sum=col;
    else if(cnt[col]==mx)sum+=col;
}

void dfs2(int v,int p,bool keep){
    for(int u:adj[v])if(u!=p&&u!=big[v])dfs2(u,v,0);
    if(big[v])dfs2(big[v],v,1);
    add(c[v]);
    for(int u:adj[v])if(u!=p&&u!=big[v])FOR(t,tin[u],tout[u])add(c[ver[t]]);
    ans[v]=sum;
    if(!keep){
        FOR(t,tin[v],tout[v])cnt[c[ver[t]]]--;
        mx=0;sum=0;
    }
}

signed main(){
    ntm;
    // freopen(NAME".inp","r",stdin);
    // freopen(NAME".out","w",stdout);
    cin>>n;
    FOR(i,1,n)cin>>c[i];
    FOR(i,1,n-1){
        int x,y;
        cin>>x>>y;
        adj[x].pb(y);
        adj[y].pb(x);
    }
    dfs1(1,0);
    dfs2(1,0,1);
    FOR(i,1,n)cout<<ans[i]<<' ';
}