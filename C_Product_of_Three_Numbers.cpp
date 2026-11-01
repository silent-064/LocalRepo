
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
bool is_prime(ll n){
    if(n<2)return false;
    ll i;
    for(i=2;i*i<=n;i++){
        if(n%i==0)return false;
    }
    return true;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    ll t,i;
    cin>>t;
    while(t--)
    {
        ll n;
        cin>>n;
        ll temp=n;
        bool ok=0;
        set<ll> s;
        ll z=0;
        for(i=2;i*i<=n;i++){
            if(n%i==0){
                z=i;
                n/=i;
                break;
            }
        }
        if(z!=0){
            for(i=2;i*i<=n;i++){
                if(n%i==0){
                    ll b=i;
                    ll c=n/i;
                    if(z!=b && z!=c && b!=c){
                        s.insert(z);
                        s.insert(b);
                        s.insert(c);
                        ok=1;
                        break;
                    }
                }
            }
        }
        if(ok && s.size()==3){
            auto it=s.begin();
            ll a=*it++;
            ll b=*it++;
            ll c=*it;
            if(a*b*c==temp){
                yes;
                cout<<a<<" "<<b<<" "<<c<<endl;
            }
            else no;
        }
        else no;
    }
}
