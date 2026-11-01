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
      ll j=1;
      vector<ll>miss;
      for(i=0; i<n; i++){
        cin>>arr[i];
        if(arr[i]!=j){
            miss.push_back(arr[i]);
        }
        j++;
      }     
      bool ok=1;
      for(ll k=0; k+1<miss.size(); k++){
        if(miss[k]<miss[k+1]){ok=0;break;}
      }  
if(ok)yes;
else no;
    }
}