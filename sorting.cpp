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
void bubblesort(ll arr[],ll n){
ll i,j;
for(i=0; i<n-1; i++){
    for(j=0; j<n-1-i; j++){
        if(arr[j]>arr[j+1]){
            swap(arr[j],arr[j+1]);
        }
    }
}
}
void insertionsort(ll arr[],ll n){
ll i;
for(i=1; i<n; i++){
ll key=arr[i];
ll j=i-1;
while(j>=0 && arr[j]>key){
    arr[j+1]=arr[j];
    j--;
}
arr[j+1]=key;
}1
}
void selectionsort(ll arr[],ll n){
ll i,j;
for(i=0; i<n-1; i++){
    ll idx=i;
    for(j=i+1; j<n; j++){
        if(arr[j]<arr[idx])idx=j;
    }
    swap(arr[i],arr[idx]);
}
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
        
    }
}