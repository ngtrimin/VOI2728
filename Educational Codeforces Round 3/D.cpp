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

const ll MaxN=2e5+5;
const ll INF=1e18;
const ll MOD=1e9+7;
const ll LOG=30;

int n,m,k,a[MaxN],b[MaxN],ma[MaxN],mb[MaxN];
ll s;
vector<pii>A,Bv;

bool check(int d){
    ll x=a[ma[d]],y=b[mb[d]],tot=0;
    int i=0,j=0;
    FOR(t,1,k){
        if(j>=(int)Bv.size()||(i<(int)A.size()&&x*A[i].fi<=y*Bv[j].fi))tot+=x*A[i++].fi;
        else tot+=y*Bv[j++].fi;
        if(tot>s)return false;
    }
    return true;
}

signed main(){
    ntm;
    // freopen(NAME".inp","r",stdin);
    // freopen(NAME".out","w",stdout);
    cin>>n>>m>>k>>s;
    FOR(i,1,n)cin>>a[i];
    FOR(i,1,n)cin>>b[i];
    ma[0]=mb[0]=0;
    a[0]=b[0]=INT_MAX;
    FOR(i,1,n){
        ma[i]=a[i]<a[ma[i-1]]?i:ma[i-1];
        mb[i]=b[i]<b[mb[i-1]]?i:mb[i-1];
    }
    FOR(i,1,m){
        int t,c;
        cin>>t>>c;
        if(t==1)A.pb({c,i});
        else Bv.pb({c,i});
    }
    sort(A.begin(),A.end());
    sort(Bv.begin(),Bv.end());
    int lo=1,hi=n,res=-1;
    while(lo<=hi){
        int mid=(lo+hi)/2;
        if(check(mid))res=mid,hi=mid-1;
        else lo=mid+1;
    }
    if(res==-1){
        cout<<-1;
        return 0;
    }
    cout<<res<<'\n';
    ll x=a[ma[res]],y=b[mb[res]];
    int i=0,j=0;
    FOR(t,1,k){
        if(j>=(int)Bv.size()||(i<(int)A.size()&&x*A[i].fi<=y*Bv[j].fi))cout<<A[i++].se<<' '<<ma[res]<<'\n';
        else cout<<Bv[j++].se<<' '<<mb[res]<<'\n';
    }
}