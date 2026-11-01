/**
 *
 * Author  : Protic Prappo Durjoy
 * Platform: Codeforces
 * Problem :
 * Date    :
 *
 **/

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

    while(t--)
    {     
      ll n;
      cin>>n;
      vector<ll>arr(n);
      set<ll,greater<ll>>s;
      ll freq[110]={0};
      for(i=0;i<n;i++){cin>>arr[i];s.insert(arr[i]);freq[arr[i]]++;}

      for(auto it:s){
        cout<<it<<" ";
        freq[it]--;
      }

      ll cnt=1;
      while(cnt<=102){
        for(i=102;i>=1;i--){
          if(freq[i]>0){
            cout<<i<<" ";
            freq[i]--;
          }
        }
        cnt++;
      }

      cout<<endl;
    }
}