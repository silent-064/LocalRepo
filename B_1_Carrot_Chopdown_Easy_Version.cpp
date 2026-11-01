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
      for(i=0; i<n; i++)
      {
        cin>>arr[i];
      }       
      sort(arr.begin(),arr.end());
      ll ans=0;
      for(i=1; i<=m; i++){
        ll lo=arr.end()-lower_bound(arr.begin(),arr.end(),i);
        ll twox=upper_bound(arr.begin(),arr.end(),2*i)-lower_bound(arr.begin(),arr.end(),2*i);
        ans=max(ans,lo+twox);
      }
      cout<<ans<<endl;
    }
}