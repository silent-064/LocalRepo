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
      ll z=0;
      for(i=0; i<n; i++){
        cin>>arr[i];
        if(arr[i]==0)z++;
      }
      if(arr[0]==0 && arr[n-1]==0)cout<<0<<endl;
      else if(arr[0]==1 && arr[n-1]==0 && z>=2)cout<<1<<endl;
      else if(arr[n-1]==1 && arr[0]==0 && z>=2)cout<<1<<endl;
      else if(z>=2 && arr[n-1]!=0 && arr[n-1]!=0)cout<<2<<endl;
      else cout<<-1<<endl;

    }
}