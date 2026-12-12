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

string s;

signed main(){
    ntm;
    freopen(NAME".inp","r",stdin);
    freopen(NAME".out","w",stdout);
    cin>>s;
    int i=0;
    vector<string>a;
    vector<string>b;
    int n=s.size();
    while(i<n){
    	if(i==0&&((s[i]==';')||(s[i]==','))){
    		b.pb("_");
    		if(n==1)b.pb("_");
    		i++;
    		continue;
    	}
    	if(i==n-1&&(s[i]==';'||s[i]==',')){
    		b.pb("_");
    		if(i>0&&(s[i-1]==';' || s[i-1]==','))b.pb("_");
    		i++;
    		continue;
		}
    	if(i>0&&i<n-1&&((s[i-1]==';')||(s[i-1]==','))&&((s[i]==';')||(s[i]==','))){
    		b.pb("_");
    		i++;
    		continue;
    	}
    	int j=i;
    	string pre="";
    	while(j<n&&s[j]!=';'&&s[j]!=','){
    		pre.pb(s[j]);
    		j++;
    	}
    	bool check=true;
    	for(int q=0;q<pre.size();q++){
    		if(!isdigit(pre[q])){
    			check=false;
    			break;
    		}
    		else if(pre[q]=='0'&&q==0&&pre.size()>1){
    			check=false;
    			break;
    		}
    	}
    	if(check)a.pb(pre);
    	else b.pb(pre);
    	if(j==n-1)b.pb("_");
    	i=j+1;
    }
    if(a.empty()){
    	cout<<'-';
    }
    else{
    	cout<<'"';
    	for(int i=0;i<a.size();i++){
    		cout<<a[i];
    		if(i<a.size()-1)cout<<',';
    	}
    	cout<<'"';
    	
    }
    cout<<'\n';
    if(b.empty()){
    	cout<<'-';
    }
    else{
    	cout<<'"';
    	for(int i=0;i<b.size();i++){
    		if(b[i]!="_")cout<<b[i];
    		if(i<b.size()-1)cout<<',';
    	}
    	cout<<'"';
    }
}