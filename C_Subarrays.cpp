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
        vector<ll>arr(n);
        for(i=0; i<n; i++){
            cin>>arr[i];
        }
        vector<ll>suf(n+1);
        suf[0]=0;
        for(i=1; i<=n; i++){
            suf[i]=(suf[i-1]+arr[i-1])%k;
        }
        vector<ll>cnt(k,0);
        ll j=0;
        ll ans=0;
        for(i=k+1; i<=n; i++){
          while(j+k<i){
            cnt[suf[j]]++;
            j++;
          }
          ans+=cnt[suf[i]];
        }
        cout<<ans<<endl;
        
    }
}