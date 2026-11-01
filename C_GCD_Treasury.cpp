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
const ll INF = 1e5 + 7;
const ll mod = 998244353;

using namespace std;
ll n=3e5+2;
vector<ll>spf;
void sieve(){
  ll i;
for(i=2; i<=n; i++){
    if(spf[i]==0){
        spf[i]=i;
        if(i*i<=n){
            for(ll j=i*i; j<=n; j+=i){
                if(spf[j]==0){
                    spf[j]=i;
                }
            }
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
    cin >> t;
    spf.assign(n+1,0);
    sieve();
    while (t--)
    {     
      ll  m,x;
      cin>>m>>x;
      ll y=x;
      set<ll>sp;
      while (x>1) { 
         sp.insert(spf[x]); 
          x/=spf[x];
    }
    vector<ll>arr(m);
    for(i=0; i<m; i++)cin>>arr[i];
    ll ans=0;
      ll maxu=0;
    for(auto it:sp){
       ans=0;
    for(i=0; i<m; i++){
      if(arr[i]%it==0)
      {
        ans+=arr[i];
      }
      }
      maxu=max(maxu,ans);
    }
    
     cout<<maxu<<endl;
    }
}












