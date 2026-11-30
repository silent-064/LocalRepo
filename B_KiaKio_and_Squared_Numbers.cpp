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
ll calc(ll x)
{
    ll sum=0;
    while(x){
        ll d=x%10;
        sum+=d*d;
        x/=10;
    }
    return sum;
}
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
    map<ll,ll>freq;
     for(i=0; i<n; i++){
        ll x;
        cin>>x;
        for(ll j=0; j<1000; j++){
            x=calc(x);
        }
        freq[x]++;
     }
     ll ans=0;
     for(auto it:freq){
        ll y=it.second;
        if(y>1){
            ans+=(y*(y-1))/2;
        }
     }
     cout<<ans<<endl;

    }
}