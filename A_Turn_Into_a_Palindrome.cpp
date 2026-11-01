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
bool is_palindrom(string s){
    string sh=s;
    reverse(sh.begin(),sh.end());
    if(sh==s){
        return true;
    }
    else return false;
}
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
          char ch;
          cin>>n>>ch;
          string s;
          cin>>s;
          ll cnt=0;
          ll l=0;
          ll r=n-1;
          while(l<r){
              if(s[l]!=s[r]){
                if(s[l]==ch){
                    s[r]=ch;
                    cnt++;
                   // l++;
                    if(is_palindrom(s)){
                        break;
                    }
                }
                else if(s[r]==ch){
                    s[l]=ch;
                    cnt++;
                    if(is_palindrom(s)){
                        break;
                    }
                }
                else{
                    s[l]=ch;
                    s[r]=ch;
                    cnt+=2;
                }
             
              }
                l++; r--;
          }
          cout<<cnt<<endl;       
    }
}