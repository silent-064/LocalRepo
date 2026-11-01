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
       
      ll n,m;
      cin>>n>>m;
      ll cnt=0;
     ll maxu=max(n,m);
     ll minu=min(n,m);
     if(n>=m){cout<<n-m<<endl;return 0;}
      while(true){
           if(maxu==minu){cout<<cnt<<endl; break;}
           else{
              if(maxu>minu && maxu%2==0){maxu/=2;
            }
              else{
                maxu+=1;
              }
              cnt++;
           }
      }  
    }
