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
const int N=1e5+7;
const ll mod = 998244353;
using namespace std;
vector<int>g[N];
bool vis[N];
int level[N];
vector<int>parent(N+1,-1);
void bfs(int source){
    vis[source]=1;
    queue<ll>q;
    q.push(source);
    while(!q.empty()){
        int curr=q.front();
        q.pop();
        for(auto child:g[curr]){
            if(!vis[child]){
                q.push(child);
                vis[child]=1;
                parent[child]=curr;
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
    ll need=n;
    if(parent[need]==-1){
        cout<<"IMPOSSIBLE";
        return 0;
    }
    vector<int>temp;
    while(need!=-1){
         temp.push_back(need);
         need=parent[need];
    }
    //sort(temp.rbegin(),temp.rend());
    cout<<temp.size()<<endl;
    for(i=temp.size()-1; i>=0; i--)cout<<temp[i]<<" ";
    
    cout<<endl;

}