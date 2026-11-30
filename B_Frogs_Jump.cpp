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
namespace dgs=std::ranges;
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
        string s1,s2;
        cin>>s1>>s2;
        ll cnt1,cnt2;
        cnt1=dgs::count(s1,'f');
        cnt2=dgs::count(s2,'f');
        cnt1+=cnt2;
        cout<<cnt1%2<<endl;       
    }
}