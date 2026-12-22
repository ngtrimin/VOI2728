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
ll f[MaxN+1];
ll st[4*MaxN+1];
ll lazy[4*MaxN+1];

void build(int id,int l,int r){
	if(l==r){
		st[id]=f[l];
		return;
	}
	int m=l+(r-l)/2;
	build(id<<2,l,m);
	build((id<<2)+1,m+1,r);
	st[id]=st[id<<2]+st[id<<2|1];
}

void push(int id,int l,int r){
	if(lazy[id]!=0){
		if(l!=r){
			lazy[id<<2]+=lazy[id];
			lazy[id<<2|1]+=lazy[id];
		}
		st[id]+=(r-l+1)*lazy[id];
		lazy[id]=0;
	}
}

void update(int id,int tl,int tr,int l,int r,ll v){
	push(id,tl,tr);
	if(tl>r||tr<l)return;
	if(l<=tl&&tr<=r){
		lazy[id]+=v;
		push(id,tl,tr);
		return;
	}
	int m=tl+(tr-tl)/2;
	update(id<<2,tl,m,l,r,v);
	update(id<<2|1,m+1,tr,l,r,v);
	st[id]=st[id<<2]+st[id<<2|1];
}

ll get(int id,int l,int r,int pos){
	push(id,l,r);
	if(l>r)return 0;
	if(l==r)return st[id];
	int m=l+(r-l)/2;
	if(pos<=m)return get(id<<2,l,m,pos);
	else return get(id<<2|1,m+1,r,pos);
}

signed main(){
    ntm;
    freopen(NAME".inp","r",stdin);
    freopen(NAME".out","w",stdout);
    ll t;
    cin>>t;
    while(t--){
	    cin>>n;
	    for(int i=1;i<=n;i++){
	    	cin>>a[i];
	    	f[i]=i;
	    }
	    build(1,1,n);
	    ll g=0;
	    for(int i=1;i<n;i++){
	    	int j=get(1,1,n,i);
	    	if(a[i]==j){
	    		g++;
	    		if(i+2<=n)update(1,1,n,i+2,n,-2);
	    	}
	    }
	    ll ans=g;
	    ll g=0;
	    build(1,1,n);
	    for(int i=n;i>=1;i--){
	    	int j=get(1,1,n,i);
	    	if(a[i]==j){
	    		g++;
	    		if(i+2<=n)update(1,1,n,i+2,n,-2);
	    	}
	    }
	    cout<<max(ans,g)<<'\n';
	}
}