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
        ll n,m; 
        cin>>n>>m;
        vector<ll>even,odd;
        for(i=0; i<n; i++){
            ll x;
            cin>>x;
            if(x%2==0)even.push_back(x);
            else odd.push_back(x);
        }
        if((even.size()+odd.size()<m )||odd.size()==0)no;
        else{
            ll len=odd.size();
            ll z=min(len,m);
           if(z%2==0)
           {
             z--;
           }
           z+=even.size();
           if(z>=m)yes;
           else no;
        }
    }
}