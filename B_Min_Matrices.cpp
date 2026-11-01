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
            ll x=n*2;
        if(n>k || x-1<k)cout<<-1<<endl;
        else{
            ll need=n*n;
            ll arr[n+10][n+10];
            ll xx=x-1-k;
            ll ans=0;
           for(i=1; i<=n; i++){
            for(ll j=1; j<=n; j++){
                if(ans!=xx && i==j){
                    arr[i][j]=i;
                    ans++;
                }
                else{
                    arr[i][j]=need;
                    --need;
                }
            }
           }
           for(ll k=1; k<=n; k++)
              {
                for(ll b=1; b<=n; b++){
                    cout<<arr[k][b]<<" ";
                }
                cout<<endl;
              }
        }
    }
}