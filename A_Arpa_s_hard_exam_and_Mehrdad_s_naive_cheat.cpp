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
    ll x;
    cin>>x;
    if(x<=4){
        if(x==0)cout<<1<<endl;
        else if(x==1)cout<<8<<endl;
        else if(x==2)cout<<4<<endl;
        else if(x==3)cout<<2<<endl;
        else if(x==4)cout<<6<<endl;
    }
    else{
        if(x%4==1)cout<<8<<endl;
        else if(x%4==2)cout<<4<<endl;
        else if(x%4==3)cout<<2<<endl;
        else if(x%4==0)cout<<6<<endl;
    }

}