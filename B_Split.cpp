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
const ll INF = 4e5 + 7;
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
         cin>>n;
         vector<ll>arr(2*n);
         vector<ll>freq(2*n+1,0);
         for(i=0; i<2*n; i++){
            cin>>arr[i];
            freq[arr[i]]++;
         }        
         set<ll>s;
         for(i=0; i<2*n; i++){
            s.insert(arr[i]);
         }
         ll o=0,e=0;
         for(auto it:s){
            if(freq[it]%2!=0)o++;
            else e++;
         }
         if(o){
            cout<<o+2*e<<endl;
         }
         else{
            if((n-e)%2!=0)e--;
            cout<<2*e<<endl;
         }
    }
}