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
        ll n,k,temp;
        cin>>n>>k>>temp;
        vector<ll>arr(n);
        for(i=0; i<n; i++){
            cin>>arr[i];
        }
        vector<ll>div;
        bool ok=1;
        ll cnt=0;
        for(i=0; i<n; i++){
           if(ok && arr[i]<=temp){
              cnt++;
           }
           else if(arr[i]>temp){
            if(cnt>=k){
                div.push_back(cnt);
            }
            cnt=0;
           }
        }
        if(cnt>=k)div.push_back(cnt);
        ll ans=0;
        for(i=0; i<div.size(); i++){
            ll x=((div[i]-k+1)*(div[i]-k+2))/2;
            ans+=x;
        }
        cout<<ans<<endl;
    }
}