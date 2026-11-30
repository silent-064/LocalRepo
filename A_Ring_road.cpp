#include <bits/stdc++.h>
//#include <ext/pb_ds/assoc_container.hpp>
//#include <ext/pb_ds/tree_policy.hpp>
//using namespace __gnu_pbds;
//#include <utility> 
#define ll long long
#define endl "\n"
using namespace std;
//struct cmp { bool operator()(const ll &a, const ll &b) const { return a < b; }};
//struct cmp {bool operator()(const pair<ll,ll> &a, const pair<ll,ll> &b) const {return (a.first == b.first) ? (a.second < b.second) : (a.first < b.first);}};
//#define ordered_set tree<ll, null_type,cmp,rb_tree_tag, tree_order_statistics_node_update>
// st.find_by_order(index) gives the k-th smallest element (0-based index)
// st.order_of_key(x) gives the number of elements strictly less than x
#define sp(x) fixed << setprecision(x)
//function<void(ll)> dfs=[&](ll i)
//bt.to_ulong(); for bitset to long long
//int fx[]={+0,+0,+1,-1,-1,+1,-1,+1};   // Kings Move 
//int fy[]={-1,+1,+0,+0,+1,+1,-1,-1};
// auto it = mp.find(x);if (it != mp.end())
//priority_queue<pair<ll, ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>> pq;
//sort(vec.begin(), vec.end(),greater<int>());
//vector<bool> isPrime(limit + 1, true);
#define memo(a,b) memset(a,b,sizeof(a))

const ll N=105;
vector<pair<ll,ll>>g[N];

ll dfs(ll i,ll p)
{
   ll ans=0;
   if(i==1)return 0;
   
   for(auto [v,w]:g[i])if(v!=p)
   ans+=dfs(v,i)+w;
   
   return ans;
}


int main ()
{
ios_base::sync_with_stdio(0);cin.tie(0);

ll n; cin>>n;

for(ll i=0;i<n;i++)
{
    ll u,v,w; cin>>u>>v>>w;
    g[u].push_back({v,0});
    g[v].push_back({u,w});
}

ll ans=1e18;
for(auto [v,w]:g[1])
{
    ll val=dfs(v,1)+w;
    ans=min(val,ans);
}

cout<<ans<<endl;

}
