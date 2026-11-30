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
void dfs(int vertex,int m,vector<ll>&cat,int cnt,int &ans){
vis[vertex]=true;
//
if(cat[vertex-1]==1){
    cnt++;
    }
else{
    cnt=0;
}
if(cnt>m)return;
bool nochild=true;
for(auto child:g[vertex]){
    //
 
    if(!vis[child]){
        nochild=false;
    dfs(child,m,cat,cnt,ans);
     
    }
    //
}
if(nochild)ans++;
//
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    ll n,m,i;
    cin>>n>>m;
    vector<ll>cat(n);
    for(i=0; i<n; i++)cin>>cat[i];
    for(i=0; i<n-1; i++){
        ll v1,v2;
        cin>>v1>>v2;
        g[v1].push_back(v2);
        g[v2].push_back(v1);
    }
    int ans=0;
    dfs(1,m,cat,0,ans);

    cout<<ans<<endl;

    // int count=0;
    // vector<ll>c;
    // for(i=1; i<=n; i++){
    //     if(!vis[i]){
    //         c.push_back(i);
    //         dfs(i);
    //         count++;
    //     }
    // }
    // ll s=c.size();
    // cout<<s-1<<endl;
    // for(i=0; i<s-1; i++){
    //     cout<<c[i]<<" "<<c[i+1]<<endl;
    // }
     

}