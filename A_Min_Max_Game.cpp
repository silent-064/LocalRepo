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
      ll z=0,o=0;
      //cin>>z>>o;
      for(i=0; i<n; i++){
        cin>>arr[i];
        if(arr[i]==0)z++;
        else o++;
      }  
      ll div=(n/2)+1;     
      if(n%2!=0 && z==o)cout<<"Elsie"<<endl;
      else if(n%2==0 && z==o)cout<<"Bessie"<<endl;
      else if(o>z)cout<<"Bessie"<<endl;
      else if(o<z)cout<<"Elsie"<<endl;
    }
}