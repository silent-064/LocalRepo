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

int arr[2002][2002];

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t,i;
    int n,j;
    cin>>n;

    int s=1;
    for(i=1; i<=n; i++){
        for(j=1; j<=n; j++){
            arr[i][j]=s;
            s++;
        }
    }

    for(i=1; i<=n/2; i++){
        for(j=1; j<=n; j++){
            int x=(i-1)%4;
            int y=(j-1)%4;

            if(x==y || x+y==3){
                swap(arr[i][j],arr[n-i+1][n-j+1]);
            }
        }
    }

    for(i=1; i<=n; i++){
        for(j=1; j<=n; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}