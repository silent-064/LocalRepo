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
      string s;
      cin>>s;
      ll one=0,zero=0;
      for(auto it:s){
          if(it=='1')one++;
          else zero++;
      }
     // if(n==1)cout<<0<<endl;
      if((one>2 && zero==0)||(zero>2 && one==0 )||(one>zero+2)||(zero>(one+2)))cout<<-1<<endl;
      else{
        ll z=0,o=0;
        for(i=1; i<n; i++){
           if(s[i]==s[i-1]){
            if(s[i]=='0')z++;
            else{
                o++;
            }
           }
        }
         if(abs(z-o)<=1){
            cout<<z+o<<endl;
           }
           else{
            cout<<z+o + abs(z-o)-1<<endl;
           }
      }

    }
}