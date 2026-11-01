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
       vector<ll>arr(n),op(m);
       for(i=0; i<n; i++)cin>>arr[i];
       for(i=0; i<m; i++)cin>>op[i];
       sort(op.begin(),op.end());

    //    vector<ll>calc(n);
    //    ll j=1;
    //    for(i=0; i<n; i++){
    //     ll pos=m-(lower_bound(op.begin(),op.end(),j)-op.begin());
    //      calc[i]=pos;
    //      j++;
    //    }
    //    for(auto it:calc){
    //     cout<<it<<" ";
    //    }
    //    cout<<endl;
       
        ll sum=0;
        ll maxu=0;
        //maxu=max(maxu,sum);
        // maxu=max(maxu,)
        //ll sum1=sum;
        ll la=0;
       for(i=0; i<m; i++){
        ll sum1=accumulate(arr.begin()+la,arr.begin()+op[i],0LL);
        //ll x= -accumulate(arr.begin(),arr.begin() + (op[i]),0LL);
        sum+=abs(sum1);
        la=op[i];
        //maxu=max(sum1,maxu);
    }
    sum+=accumulate(arr.begin()+la,arr.end(),0LL);
    cout<<sum<<endl;
    }
}