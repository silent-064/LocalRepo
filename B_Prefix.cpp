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
     vector<ll>arr(n);
     for(i=0; i<n; i++){
        cin>>arr[i];
        
     }  
     ll minu=arr[0];
     ll maxu=arr[0];     
     for(i=1; i<n; i++){
        ll ans=max({arr[i],arr[i]-minu,arr[i]+maxu});
        minu=min({arr[i],arr[i]+2*minu,arr[i]+minu});
        maxu=max({arr[i],arr[i]+2*maxu,arr[i]+maxu});
        arr[i]=ans;
     }
     sort(arr.rbegin(),arr.rend());
     cout<<arr[0]<<endl;

    }
}