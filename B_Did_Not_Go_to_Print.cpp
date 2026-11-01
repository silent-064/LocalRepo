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
       ll n; cin>>n;
       //vector<ll>arr(n);
       string s;
       cin>>s;
      ll len=s.size();
      ll j=1;
      stack<ll>st;
      vector<ll>stt;
        vector<ll>arr;
      for(i=0; i<len; i++){
         if(s[i]=='1'){
            st.push(j);
         }
         else if(s[i]=='2'){
            if(!st.empty()){
                st.pop();
                //st.push(j);
                arr.push_back(j);
            }
          
         }
         j++;
      }
      ll x=st.size();  
        while(!st.empty()){
        arr.push_back(st.top());
        st.pop();
        }
        cout<<arr.size()<<endl;
        sort(arr.begin(),arr.end());
       for(i=0; i<arr.size(); i++){
        cout<<arr[i]<<" ";
        //st.pop();
       }
      
       cout<<endl;

        

    }
}