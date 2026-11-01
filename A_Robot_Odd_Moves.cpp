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
     ll x1,y1;
     cin>>x1>>y1;
     if(abs(y1)<=x1&&(x1-y1)%2==0) {
            cout<<x1<<endl;
        }
        else if(abs(y1)<=x1+1&&(x1-y1)%2!=0) {
            cout<<x1+1<<endl;
        }
        else{
            cout<<-1<<endl;
        }
    //  if(x1==y1) cout<<x1<<endl;
    //  else if(abs(x1-y1)>=2)cout<<-1<<endl;
    //  else if(x1>y1 && abs(x1-y1)<2)cout<<x1+1<<endl;
    //  else if(x1<y1 && abs(x1-y1)<2)cout<<y1<<endl;   
    }
}