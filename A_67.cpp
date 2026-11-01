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
        ll n,k;
        cin>>n>>k;
        ll temp=n-(k-1);
        if(temp>0 && temp%2==1){
            yes;
            for(i=1; i<k; i++){
                cout<<1<<" ";
            }
            cout<<temp<<endl;
        }
        else{
           ll sub = n-2 *(k-1);
            if(sub>0 && sub %2==0){
                yes;
                for( i=1; i<k; i++){
                    cout<<2<<" ";
                }
                cout<<sub<<endl;
            }
            else{
                no;
            }
        }
        
    }
}