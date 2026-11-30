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
vector<ll>path;
vector<vector<ll>>paths;
void dfs(ll x, ll target)
{
    if(x>target) return;
    path.push_back(x);
    if(x==target)
    {
        paths.push_back(path);
        path.pop_back();
        return;
    }
    dfs(x*2,target);
    dfs(x*10+1,target);
    path.pop_back();
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    ll n,m,i;
    cin>>n>>m;
    dfs(n,m);
    if(paths.size()==0)no;
    else{
        yes;
        for(auto it:paths){
            cout<<it.size()<<endl;
            for(i=0; i<it.size(); i++){
                cout<<it[i]<<" ";
            }
            break;
            cout<<endl;
        }

    }

}
