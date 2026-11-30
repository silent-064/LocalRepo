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
            if(n==1 || n==2 ||n==3)cout<<-1<<endl;
            else{
              for(i=4; i>=1; i--){
                cout<<i<<" ";
              }
              for(i=5; i<=n; i++){
                cout<<i<<" ";
              }
              cout<<endl;
            } 
    }
}