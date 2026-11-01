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
      ll arr[n+10],sum=0;
      for(i=1;i<=n;i++)
      {
          cin>>arr[i];
          sum+=arr[i];
      }
      if(n==1 || n==2)
      {
          cout<<-1<<endl;
          continue;
      }
      ll l=0,r=1e18,ans=-1;
      while(l<=r)
      {

          ll mid=(l+r)>>1;
          ll avg=(mid+sum+n-1)/n;
          ll half;
          if(avg%2==0)
          {
              half=avg/2;
          }
          else
          {
              half=(avg+1)/2;
          }
          ll cnt=0;
          for(i=1;i<=n;i++)
          {
              if(arr[i]<half)
              {
                  cnt++;
              }
          }
          ll need=n/2;
          if(need<cnt && n%2==0)
          {
              ans=mid;
              r=mid-1;
          }
          else if(need+1<=cnt)
          {
              ans=mid;
              r=mid-1;
          }
          else
          {
              l=mid+1;
          }

      }
      cout<<ans<<endl;

    }
}