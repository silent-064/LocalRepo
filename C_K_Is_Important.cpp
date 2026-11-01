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
      ll n,m;
      cin>>n>>m;
      vector<ll>arr(n);
      for(i=0; i<n; i++){
        cin>>arr[i];
      }       
      ll sum1=0,sum2=0,maxu=0;
      ll x=n-m+1;
      if(n>2*(m-1)){
        for(i=m-1; i<x; i++){
            sum1+=arr[i];
        }
        for(i=0; i<m-1; i++){
            sum1+=max(arr[i],arr[n-i-1]);
        }
      }
      else{
        for(i=0; i<x; i++){
          sum1+=max(arr[i],arr[n-i-1]);
        }
      }
      
      cout<<sum1<<endl;
      
    }
}