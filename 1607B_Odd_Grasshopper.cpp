#include<bits/stdc++.h>
#define ll long long int
using namespace std;

int main()
{
    ll t;
    cin>>t;
    while(t--)
    {
        ll x, n;
        cin>>x>>n;
        ll temp = n%4;
        ll value;
        if(x % 2 == 0)
        {
            if(temp == 0) value = x;
            else if(temp == 1) value = x - n;
            else if(temp == 2) value = x + 1;
            else value = x + 1 + n;
        }
        else
        {
            if(temp == 0) value = x;
            else if(temp == 1) value = x  + n;
            else if(temp == 2) value = x - 1;
            else value = x - 1 - n;
        }
        cout<<value<<endl;
    }
    return 0;
}
