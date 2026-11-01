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
#define mx 100;
int qu[mx];
int front=-1;
int rear=-1
void enqueue(int val){
if(rear==mx-1){cout<<"stack overflow"return;}
if(front==-1)front++;
rear++;
qu[rear]=val;
}
void dequeue(){

    if(front==-1 || front>rear){cout<<underflow<<endl; return;}
    int val=qu[front];
    
    front++;

    if(front>rear){
        front--;
        rear--;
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