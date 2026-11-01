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
const ll N = 200005;
ll a[N];

struct ST {
    ll t[4 * N];

    ST() {
        memset(t, 0, sizeof t);
    }

    void build(ll n, ll b, ll e) {
        if (b == e) {
            t[n] = a[b];
            return;
        }

        ll mid = (b + e) >> 1, l = n << 1, r = l | 1;

        build(l, b, mid);
        build(r, mid + 1, e);

        t[n] = min(t[l] , t[r]);
    }
    void upd(ll n, ll b, ll e, ll i, ll x) {
        if (b > i || e < i) return;

        if (b == e) {
            t[n] = x;
            a[i]=x;
            return;
        }
        ll mid = (b + e) >> 1, l = n << 1, r = l | 1;
        upd(l, b, mid, i, x);
        upd(r, mid + 1, e, i, x);
        t[n] = min(t[l],t[r]);
    }
    ll query(ll n, ll b, ll e, ll i, ll j) {
        if (b > j || e < i) return INF;
        if (b >= i && e <= j) return t[n];
        ll mid = (b + e) >> 1, l = n << 1, r = l | 1;
        return min(query(l, b, mid, i, j) ,query(r, mid + 1, e, i, j));
    }
    ll minimumvalues(ll minu,ll i,ll j){
        ll cnt=0;
        for(ll x=i; x<=j; x++){
            if(minu==a[x])cnt++;
        }
        return cnt;
    }
};
ST t;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    ll i;
    ll n,m;
    cin>>n>>m;
  for (i=1; i<=n; i++) {
    cin>>a[i];
  }
  t.build(1, 1, n); 
  for(i=0; i<m; i++){
    ll j,l,r;
    cin>>j>>l>>r;l++;
    if(j==1){ t.upd(1, 1, n, l, r);}
    else if(j==2){
        cout << t.query(1, 1, n, l, r) <<" ";
        ll minu=t.query(1, 1, n, l, r);
        cout<<t.minimumvalues(minu,l,r)<<endl;
        
    
    }
  }
 
  

}


