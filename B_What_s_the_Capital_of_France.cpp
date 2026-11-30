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
       ll n;
       cin>>n;
       vector<ll>arr(n);
        ll ans=0;
        ll maxu=0;
        ll minu=LLONG_MAX;
       for(i=0; i<n; i++){
        cin>>arr[i];
        
       }
       for(i=0; i<n; i++){
        ans=(ans|arr[i]);
        maxu=max(maxu,arr[i]);
         minu=min(minu,arr[i]);
       }       
       ll maxu1=maxu;
       ll orr=arr[0];
       ll nn=0;
    //    while(maxu1>=minu){
    //     ll x=maxu1|minu;
    //     orr=max(x,orr);
    //     minu++;
    //    }
      for(i=0; i<n-1; i++){
         nn|=arr[i]^arr[i+1];
         if(nn){
            ll cnt=__lg(nn);
            orr|=(2LL<<cnt)-1;
         }
      }
       cout<<max({orr,maxu,ans})<<endl;
    }
}