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
        ll j=1; 
        ll freq[n+1]={0};
        for(i=0; i<n; i++){
            ll l=(arr[i]*j);    
            if(l>n-1){j++;continue;}
            ll r=min(n-1,((arr[i]+1)*j)-1);
            freq[l]++;
            freq[r+1]--;
            j++;
        } 
        ll cnt=0;
        vector<ll>cpy;
        for(i=0; i<n; i++){
            cnt+=freq[i];
            if(cnt==0){
              cpy.push_back(i);
            }
        } 
        cout<<cpy.size()<<endl;
        for(i=0; i<cpy.size(); i++)
        {
            cout<<cpy[i]<<" ";
        } 
        cout<<endl;
        
    }
}