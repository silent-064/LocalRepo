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
      ll n,k,p;
      cin>>n>>k>>p;
      vector<ll>arr(n);
      vector<ll>ans;
      for(i=0; i<n; i++){
        cin>>arr[i];
      } 
      sort(arr.begin(),arr.end()); 
      ll div=n/k;
      ll sum1=0;     
     for(i=0; i+k<=n; i+=k){
       ll sum=accumulate(arr.begin()+i,arr.begin()+i+k,0LL);
         if(sum>p)sum1+=sum;
         else{
            sum1+=p;
         }
     }
     for(i=(n/k)*k; i<n; i++){
        sum1+=arr[i];
     }
     cout<<sum1<<endl;
    }
}