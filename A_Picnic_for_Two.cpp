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
    ll l,a,b;
    cin>>l>>a>>b;
    set<ll>s1,s2,ans;
    s1.insert(0);
    s2.insert(0);
    ll temp=s1.size();
    i=2;
    ll y=a;
    while(true){
        ll x=(y%l);
        s1.insert(x);
        if(s1.size()==temp){
            break;
        }
        y=a;
        y*=i;
        temp=s1.size();
        i++;
    }
    ll temp2=s2.size();
    ll j=2;
    ll cnt=0;
    ll k=b;
     while(true){
        ll x=(k%l);
        s2.insert(x);
        if(s2.size()==temp2){
            cnt++;
            if(cnt==s2.size()){
                break;
            }
        }
        else{
            cnt=0;
        }
        k=b;
        k*=j;
        temp2=s2.size();
        j++;
    }
    if(s1.size()>s2.size())swap(s1,s2);
    for(auto it:s1){
        if(s2.find(it)!=s2.end()){
            ans.insert(it);
        }
    }
    cout<<ans.size()<<endl;
    }
}