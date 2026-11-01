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
      string a;
      cin>>a;
      vector<ll>div;
      for(ll b=1; b<=50; b++){
        ll ans=0;
        for (int i = 0; i < a.size(); i++) {
       ans=(ans * 10LL % b + (a[i] - '0')) % b;
         }
        if(ans==0){div.push_back(b);}
        }
        sort(div.begin(),div.end());
        if(div.size()==2){
            if(abs(div[0]-div[1])==1){
                cout<<2<<endl;
            }
            else{
                cout<<1<<endl;
            }
        }
        else{
           ll maxu=1;
        ll cnt=1;
        for(i=0; i+1<div.size(); i++){
            if(abs(div[i]-div[i+1])==1){
                cnt++;
            }
            else{
                maxu=max(maxu,cnt);
                cnt=1;
            }
        }
        cout<<maxu<<endl;  
        }
            
    }
}