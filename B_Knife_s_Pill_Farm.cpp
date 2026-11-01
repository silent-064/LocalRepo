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
      if(m==1){
        sort(arr.rbegin(),arr.rend());
        cout<<arr[0]<<endl;
      }
      else{
        priority_queue<ll>prio;
        ll sum=0;
        for(i=0; i<m-1; i++){
          sum+=arr[i];
          prio.push(arr[i]);
        }
        ll ans=LLONG_MIN;

        for(i=m-1; i<n; i++){
          ll mul=m*arr[i];
          ll x=mul-sum;
          ans=max(ans,x);
          if(arr[i]<prio.top()){
            sum-=prio.top();
            prio.pop();
            prio.push(arr[i]);
            sum+=arr[i];
          }
        }
        cout<<ans<<endl;
      }
    }
}