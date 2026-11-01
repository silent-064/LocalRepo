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

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    ll t,i;
    cin >> t;
    while (t--)
    {     
      ll n;cin>>n;
      vector<ll>arr(n);
      for(i=0; i<n; i++){
        cin>>arr[i];
      }  
      vector<ll>sum;
      map<ll,ll>freq;
      for(i=0; i<n-4; i++){
        ll x=arr[i]+arr[i+2]-arr[i+4];
        sum.push_back(x);
        freq[x]++;
      }
      ll ans=0;
    for(auto it:freq){
        if(it.second>=2){
            ans+=(it.second*(it.second-1)/2);
        }
    }
    ll len=sum.size();
    for(i=0; i<sum.size(); i++){
        if(i<len-2 && sum[i]==sum[i+2])ans--;
        if(i<len-4 && sum[i]==sum[i+4])ans--;
    }
    cout<<ans<<endl;
    }
    
}