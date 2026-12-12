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


bool cmp(pair<ll,char>x,pair<ll,char>y){
    return x.se<y.se;
}

signed main(){
    ntm;
    // freopen(NAME".inp","r",stdin);
    // freopen(NAME".out","w",stdout);
    string s;
    cin>>s;
    map<char,int>f;
    for(int i=0;i<s.size();i++){
        f[s[i]]++;
    }
    vector<pair<int,char>>odd={};
    for(auto v : f){
        if(v.se%2==1)odd.pb({v.se,v.fi});
    }
    sort(odd.begin(),odd.end(),cmp);
    if(s.size()%2==0){
        deque<pair<int,char>>dq;
        for(pair<int,char>x : odd)dq.push_front(x);
        while(!dq.empty()){
            pair<int,char>f1=dq.back();
            pair<int,char>f2=dq.front();
            dq.pob();
            dq.pop_front();
            f[f1.se]++;
            f[f2.se]--;
            if(f[f2.se]==0)f.erase(f2.se);
        }
        string A="";
        for(auto v : f){
            int k=v.se/2;
            while(k--)A.pb(v.fi);
        }
        string B=A;
        reverse(B.begin(),B.end());
        cout<<A<<B;
    }
    else{
        deque<pair<int,char>>dq;
        for(pair<int,char>x : odd)dq.push_front(x);
        while(dq.size()!=1){
            pair<int,char>f1=dq.back();
            pair<int,char>f2=dq.front();
            dq.pob();
            dq.pop_front();
            f[f1.se]++;
            f[f2.se]--;
            if(f[f2.se]==0)f.erase(f2.se);
        }
        string A="";
        string T="";
        for(auto v : f){
            int k=v.se/2;
            while(k--)A.pb(v.fi);
            if(v.se%2==1)T.pb(v.fi);
        }
        string B=A;
        reverse(B.begin(),B.end());
        cout<<A<<T<<B;
    }
}