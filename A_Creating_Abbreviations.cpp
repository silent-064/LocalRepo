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
      string dorkar="";
      for(i=0; i<n; i++){
        string s;
        cin>>s;
        dorkar+=s[0];
      } 
      vector<string>s11(k);
      for(i=0; i<k; i++){
        cin>>s11[i];
        //string s1;
        //cin>>s1;
      } 
      sort(s11.begin(),s11.end());
      ll j=0;
      bool ok=0; 
      bool ok2=1; 
      for(auto it:s11){
        for(i=0; i<it.size(); i++){
            ok=0;
            for(j=0; j<n; j++){
               if(it[i]==toupper(dorkar[j])){
                ok=1;
                break;
               }
            }
            if(!ok){
                ok2=0;
                break;
            }
        }
        if(!ok2)
        {
            break;
        }
      }
      if(ok2)yes;
      else no;
    }
}