/*
 * Author  : Protic Prappo Durjoy
 * Platform: Codeforces
 * Problem : 
 * Date    :
 */

#include <bits/stdc++.h>
#define endl "\n"
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define ft float
#define du double
#define ull unsigned long long
#define ll long long
const ll INF = 1e9 + 7;
const ll N = 5e5 + 7;
const ll mod = 998244353;
using namespace std;
vector<ll>g[N];
bool vis[N];
vector<ll>dis(N);
void dfs(ll parent,ll child,bool ok){
   vis[parent]=ok;
   dis[parent]=dis[child]+1;
   for(auto it:g[parent]){
    if(it!=child){
        if(parent==1)ok=0;
        dfs(it,parent,ok);
    }
   }

}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    ll t,i;
    cin >> t;
    while (t--)
    {   
        ll n,m;
        cin>>n>>m;
        for(i=1; i<n; i++){
            ll u,v;
            cin>>u>>v;
          g[u].push_back(v);
          g[v].push_back(u);
        }  
      dis[0]=-1;
      dfs(n,0,1);
      ll maxu=dis[1];
      vector<ll>cpy(m);
      for(i=0; i<m; i++)cin>>cpy[i];
      for(i=0; i<m; i++){
        if(vis[cpy[i]]){
            maxu=max(dis[cpy[i]]+1,maxu);
        }
      } 
      cout<<maxu<<endl;   
      for(i=0;i<=n;i++){
            g[i].clear();
            vis[i]=0;
            dis[i]=0;
        } 
    }
}