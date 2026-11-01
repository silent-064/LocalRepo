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
      string s;
      cin>>s;
      ll j=k;
      ll f=0;
      ll cnt=0;
      for(i=0; i<n; i+=k)
      {
        for(f=i; f<j; f++){
           if(s[f]=='0'){
            cnt++;
            break;
           }
        }
        j+=k;
        //f+=k;
      }
      ll div=n/k;
      ll ans=div-cnt;
      cout<<ans<<endl;           
    }
}