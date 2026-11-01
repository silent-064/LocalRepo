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
        string s;
        cin>>s;
        ll n=s.size();
        ll cnt=1;
        ll ok=1;
        set<string>se;
        string temp="";
        ll ok1=0,ok2=0;
        for(i=1; i<n-1; i++){
           if(s[i]!=s[i-1]&& s[i]!=s[i+1])ok1=true;
           if(s[i]==s[i-1]&& s[i]==s[i+1])ok2=true;
        }
    
        // se.insert(temp);
        // for(i=0; i<n-2; i++){
        //   if(s[i]==s[i+2]){
        //     string s1="";
        //     s1+=s[i];
        //     if(s[i+1]=='0')s1+='1';
        //     else{
        //         s1+='0';
        //     }
        //       s1+=s[i+2];
        //       se.insert(s1);
        //   }
         
        // }
        // for(auto it:se)cout<<it<<endl;
       cout<<1+ok1+ok2<<endl;
    }
}