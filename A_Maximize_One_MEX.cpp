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
      ll n,k;
      cin>>n>>k;
      vector<ll>arr(n),pos(n);
      for(i=0; i<n; i++){
        cin>>arr[i];
        pos[arr[i]]=i;
      }       
      ll len=n-k+1;
      vector<bool>vis(n);
      ll idx=0;
      for(i=0; i<len; i++){
        vis[arr[i]]=1;
        if(arr[idx]<arr[i]){
            idx=i;
        }
      }
      ll curr=0;
      while(curr<len && vis[curr]){
        curr++;
      }
      if(curr==len)cout<<-1<<endl;
      else{
        cout<<idx+1<<" "<<pos[curr]+1<<endl;
      }
    }
}