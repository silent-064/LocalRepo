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
const ll N=1e5+10;
const ll mod = 998244353;
using namespace std;
vector<ll>g[N];
bool vis[N];
ll level[N];
void bfs(ll source){
queue<ll>q;
q.push(source);
vis[source]=1;
while(!q.empty()){
    ll curr=q.front();
    q.pop();
    for(int child:g[curr]){
        if(!vis[child]){
            q.push(child);
            vis[child]=1;
            level[child]=level[curr]+1;
        }
    }
}
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    ll t,i;
     ll n,m;
     cin>>n>>m;
     for(i=0; i<m; i++){
        ll u,v;
        cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
     }
     bfs(1);
     
}