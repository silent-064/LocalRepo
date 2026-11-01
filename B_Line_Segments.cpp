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
        ll x1,x2,y1,y2;
        cin>>x1>>y1>>x2>>y2;
        vector<double>arr;
           double maxu=0;
        for(i=0; i<n; i++){
            double z;
            cin>>z;
            arr.push_back(z);
            maxu=max(maxu,z);
        }
        double dis=sqrt((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));
        maxu=max(maxu,dis);
        arr.push_back(dis);
     double sum=0;
     bool ok=1;
        for(auto it:arr){
           if(maxu==it && ok){ok=0;continue;}
           sum+=it;

        
        }
        if(maxu>sum)no;
        else yes;

    }
}