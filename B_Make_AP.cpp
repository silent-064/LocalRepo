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
      ll a,b,c;
      cin>>a>>b>>c;
      ll x1=2*b-c;
      ll x2=a+c;
      ll x3=2*b-a;
      ll z=2*b;
         if(x1>0 && x1%a==0)yes;
         else if(x2%z==0)yes;
         else if(x3>0 && x3%c==0)yes;
         else no;
        
    }
}