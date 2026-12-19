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

const ll MaxN=2100005+5;
const ll INF=1e18;
const ll MOD=1e9+7;
const ll LOG=30;

bool p[MaxN+1];

void make(){
	memset(p,true,sizeof p);
	p[0]=p[1]=false;
	for(int i=2;i*i<2100005;i++){
		if(p[i])for(int j=i*i;j<2100005;j+=i)p[j]=false;
	}
}

signed main(){
    ntm;
    freopen(NAME".inp","r",stdin);
    freopen(NAME".out","w",stdout);
    make();
    ll t;
    cin>>t;
    while(t--){
    	ll n;
    	cin>>n;
    	for(ll i=2;i<2100005;i++){
    		if(n%i==0&&p[i]){
    			if(n%(i*i)==0){
                	cout<<i<<' '<<n/(i*i)<<'\n';
                	break;
            	}
    			ll j=n/i;
    			ll sq=sqrtl(j);
    			if(sq*sq==j){
    				cout<<sq<<' '<<i<<'\n';
    				break;
    			}
    		}
    	}
    }
}