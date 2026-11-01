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
      vector<ll>arr(n),cpy(m);
      for(i=0; i<n; i++)
       {
        cin>>arr[i];
       }
       for(i=0; i<m; i++){
        cin>>cpy[i];
       }
       sort(arr.begin(),arr.end());
       sort(cpy.begin(),cpy.end());
       ll need=m*2;
       if(need>n)no;
       else{
        if(arr[0]>cpy[0] || arr[n-1]<cpy[m-1])no;
        else{
            ll j,z=0;
            ll pos=0;
            ll minu=0;
            for(i=0; i<m; i++){
                bool ok=1,ok1=0;
                bool ans=0;
              for(j=pos; j<n; j++){
                if(cpy[i]>arr[j] && ok){
                    ok=0;
                    ok1=1;
                    minu=j+1;
                }
                if(cpy[i]<arr[j]&& ok1){
                    //ok1=1;
                    ans=1;
                    z=j+1;
                    break;
                }
              }
              pos=min(minu,z);
              if(!ans){no; break;}
              if(i==m-1 && ans){yes;}
            }
        }
       }
    }
}