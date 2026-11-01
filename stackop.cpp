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
int maxu=100;
int st[100];
int top=-1;

void push(int val){
    if(top==maxu-1){
        cout<<"stack overflow";
    }
    top++;
    st[top]=val;
}
void pop(){
    if(top==-1){
        cout<<"stack Underflow";
        return;
    }
    //top--;
    int val=st[top];
    top--;
  return val;
}
int evaluate(string s)
{
    top = -1;

    for(int i = 0; i < s.size(); i++)
    {
        if(s[i] >= '0' && s[i] <= '9')
        {
            push(s[i] - '0');
        }
        else if(s[i] == ' ')
        {
            continue;
        }
        else
        {
            int b = pop();
            int a = pop();

            if(s[i] == '+')
                push(a + b);

            else if(s[i] == '-')
                push(a - b);

            else if(s[i] == '*')
                push(a * b);

            else if(s[i] == '/')
                push(a / b);
        }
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