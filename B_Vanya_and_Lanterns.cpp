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
       vector<ll>arr(n);
       for(i=0; i<n; i++){
        cin>>arr[i];
       } 
       sort(arr.begin(),arr.end());
        double last=(double)m-arr[n-1];
       double first=arr[0];
       double maxu=max(last,first);
       for(i=0; i<n-1; i++){
           maxu=max(maxu,((double)arr[i+1]-arr[i])/2);
       }
       cout<<setprecision(10)<<maxu<<endl;
    }
