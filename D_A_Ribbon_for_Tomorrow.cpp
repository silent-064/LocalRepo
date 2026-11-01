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
      string s;
      cin>>s;
      ll onecnt=0,zerocnt=0;
    for(auto it:s){
        if(it=="1")onecnt++;
    }
    zerocnt=n-onecnt;
     string b;
     for(auto &it :s){
        if(b.empty()||b.back()!=it){
            b.push_back(it);
        }
     }  
    }
}