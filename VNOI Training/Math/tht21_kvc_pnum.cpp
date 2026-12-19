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
ll n,k,m,d;

ll exp(ll a,ll b){
	a%=d;
	ll res=1;
	while(b>0){
		if(b%2==1)res=(res*b)%d;
		a=(a*a)%d;
		b/=2;
	}
	return res%d;
}

void tryX(int pos,int len,int sum,int &G){
	if(sum>10||len>j)return;
	if(pos>p[1]+j-1){
		if(sum==10)G++;
		return;
	}
	for(int i=1;i<=k;i++){
		tryX(pos+1,len+1,sum+i,G);
	}
}

void tryY(int pos,int len,int sum,int &G){
	if(sum>10||len>10-j)return;
	if(pos>p[1]+9){
		if(sum==10)G++;
		return;
	}
	for(int i=1;i<=k;i++){
		tryY(pos+1,len+1,sum+i,G);
	}
}

signed main(){
    ntm;
    freopen(NAME".inp","r",stdin);
    freopen(NAME".out","w",stdout);
    cin>>n>>k>>m>>d;
    for(int i=1;i<=m;i++)cin>>p[i];
    if(m==1){
    	int j=0;
    	ll ans=0;
    	while(j<=5){
    		ll L=0;
    		ll R=0;
    		tryX(p[1],j,0,L);
    		tryY(p[1]+j,10-j,0,R);
    		ans=(ans%d+(L%d*R%d)%d)%d;
    	}
    	ans=((ans%d)*exp(k,n-10))%d;
    	cout<<ans;
    }
}