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
void insertion_idx(ll idx, ll value,ll arr[],ll n){
idx--;
    for(ll i=n; i>idx; i--){
        arr[i]=arr[i-1];
    }
    arr[idx]=value;
}
void insertion_before_val(ll value,ll rep,ll arr[],ll n){
ll idx,i=0;
    for(i=0; i<n; i++){
    if(arr[i]==value){idx=i+1;break;}
}

    for(ll i=n; i>=idx; i--){
        arr[i]=arr[i-1];
    }
    arr[idx]=rep;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    ll t,i;
    //cin >> t;
    ll arr[100]={1,2,3,4,5};
    ll n=5;
   // insertion_idx(1,7,arr,n);
    for(i=0; i<n+1; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
      insertion_before_val(4,10,arr,n);
      for(i=0; i<n+1; i++){
        cout<<arr[i]<<" ";
    }
}