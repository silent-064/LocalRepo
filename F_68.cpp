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
     
        ll n; cin>>n;
        string s;
        cin>>s;
        vector<ll>div;
        i=1;
        for(auto it:s){
            if(it=='a'|| it=='e'){
              div.push_back(i);
            }
            i++;
        }
        vector<ll>s1;
        for(i=0; i<div.size(); i++){
            if(i!=div.size()-1){
               s1.push_back(div[i+1]-div[i]);
            }
        }
        // for(auto it:s1){
        //     cout<<it<<" ";
        // }
        // cout<<endl;
        ll x=0,j;
        ll idx=0;
        ll divs=s1.size();
         for(i=0; i<divs; i++){
            for(j=0; j<=s1[i]; j++){
                if(s1[i]!=j){
                    cout<<s[idx];
                    idx++;
                }
                else{
                    cout<<".";
                }
               
            }
         }
         for(i=idx; i<s.size(); i++){
            cout<<s[i];
         }
         cout<<endl;
    }
}