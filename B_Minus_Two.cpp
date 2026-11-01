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
      vector<ll>even,odd;
      for(i=0; i<n; i++){
        cin>>arr[i];
        if(arr[i]%2==0)even.push_back(arr[i]);
        else odd.push_back(arr[i]);
      } 
      ll maxu=0;
      ll cnte=0,cnto=0;      
      for(auto it:even){
        ll x=it/2;
        if(x%2==0)cnte++;
        else cnto++;
      }
      ll z=odd.size();
      maxu=max(z,max(cnte,cnto));
      cout<<maxu<<endl;

    }
}