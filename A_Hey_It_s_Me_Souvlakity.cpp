
/**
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
        cin >> n;
        string s;
        cin >> s;
        ll l=0,r=0;
        ll cnt=0;
        for(i=0;i<n;i++){
            if(s[i]=='1'){
                if(cnt==0)l=i+1;
                r=i+1;
                cnt++;
            }
        }
        if(cnt==1)cout<<0<<endl;
        else if(cnt==2)cout<<1<<endl;
        else cout<<r-l<<endl;
    }
}
