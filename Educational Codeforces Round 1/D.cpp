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

const ll MaxN=1000+5;
const ll INF=1e18;
const ll MOD=1e9+7;
const ll LOG=30;

ll n,m,k;
char a[MaxN+1][MaxN+1];
bool vis[MaxN+1][MaxN+1];
bool id[MaxN+1][MaxN+1];
bool ans[MaxN+1];

signed main(){
    ntm;
    freopen(NAME".inp","r",stdin);
    freopen(NAME".out","w",stdout);
    cin>>n>>m>>k;
    for(int i=1;i<=n;i++){
    	for(int j=1;j<=m;j++){
    		cin>>a[i][j];
    	}
    }
    vector<int>dx={1,-1,0,0};
    vector<int>dy={0,0,-1,1};
    //subtask1
    // while(k--){
    // 	int x,y;
    // 	cin>>x>>y;
    // 	queue<pii>q;
    // 	q.push({x,y});
    // 	memset(vis,0,sizeof vis);
    // 	vis[x][y]=1;
    // 	ll ans=0;
    // 	while(!q.empty()){
    // 		int u=q.front().fi;
    // 		int v=q.front().se;
    // 		q.pop();
    // 		for(int t=0;t<4;t++){
    // 			int nx=u+dx[t];
    // 			int ny=v+dy[t];
	//     			if(nx>0&&nx<=n&&ny>0&&ny<=m&&!vis[nx][ny]){
	//     				ll cnt=0;
	// 	    				if(a[nx][ny]=='*'){
	// 	    					cnt++;
	// 	    				}
	// 	    				else{
	// 	    					q.push({nx,ny});
	// 	    					vis[nx][ny]=1;
	// 	    				}
	//     				ans+=cnt;
	//     			}
	    			
	//     		}
    // 		}
    // 		cout<<ans<<'\n';
    // 	}
    ll cnt=0;
    for(int i=1;i<=n;i++){
    	for(int j=1;j<=m;j++){
    		if(!vis[i][j]){
	    		cnt++;
	    		queue<pii>q;
	    		q.push({i,j});
	    		vis[i][j]=1;
	    		id[i][j]=cnt;
	    		while(!q.empty()){
	    			int x=q.front().fi;
	    			int y=q.front().se;
	    			q.pop();
	    			ll g=0;
	    			for(int t=0;t<4;t++){
	    				int nx=x+dx[t];
	    				int ny=y+dy[t];
	    				if(nx>0&&ny>0&&nx<=n&&ny<=m&&!vis[nx][ny]){
	    					if(a[nx][ny]=='.'){
		    					id[nx][ny]=cnt;
		    					q.push({nx,ny});
		    					vis[nx][ny]=1;
		    				}
		    				else g++;
	    				}
	    				ans[cnt]+=g;
	    			}
	    			
	    		}
	    	}
    	}
    }
    while(k--){
    	int x,y;
    	cin>>x>>y;
    	cout<<ans[id[x][y]]<<'\n';
    }
}