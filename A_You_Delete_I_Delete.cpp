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
        string s1="";
        bool ok=1,ok1=1;
        for(i=0; i<s.size(); i++){
            if(ok && s[i]=='0'){ok=0;}
            else if(ok1 && s[i]=='1'){ok1=0;}
            else{
              s1+=s[i];
            }
        }
        cout<<s1<<endl;
      

    }
}