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
const ll mod = 998244353;
using namespace std;
const int N = 1e5 + 9;
vector<ll>g[N];
bool vis[N];
ll ans[N];
void dfs(int vertex,int parent){
//vis[vertex]=true;
ans[vertex]=0;
for(auto child:g[vertex]){
    //
    if(child!=parent){
        dfs(child,vertex);
        ans[vertex]+=ans[child]+1;
     }
    //
   
}
//
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    ll n,m,i;
    cin>>n;
    ll j=2;
    for(i=0; i<n-1; i++){
        ll v2;
        cin>>v2;
        g[j].push_back(v2);
        g[v2].push_back(j);
        j++;
    }
    dfs(1,-1);
    for(i=1; i<=n; i++){
        cout<<ans[i]<<" ";
    }
}