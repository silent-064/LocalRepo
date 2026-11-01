/**
 *
 * Author : Protic Prappo Durjoy
 * Platform: Codeforces
 * Problem :
 * Date :
 *
 **/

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
    while(t--)
    {     
        ll n;
        cin>>n;
        string s;
        cin>>s;
        if(s[0]=='1'){
            ll cnt0=0;
            for(auto it:s){
                if(it=='0'){
                    cnt0++;
                }
            }
            cout<<cnt0<<endl;
        }
        else{
            ll cnt0=0;
            ll cnt1=0;
            ll ans=0;
            for(auto it:s){
                if(it=='0'){
                    cnt0++;
                }
                else{
                    cnt1++;
                }
                if(cnt0>=cnt1){
                    ans+=cnt1;
                    cnt1=0;
                    cnt0=0;
                }
            }
            cout<<cnt0+ans<<endl;
        }
    }
}