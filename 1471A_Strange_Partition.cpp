#include<bits/stdc++.h>
#define ll long long int
using namespace std;

int main()
{
    ll t;
    cin>>t;
    while(t--)
    {
        ll n, x;
        cin>>n>>x;
        ll a[n];
        for(ll i=0; i<n; i++)
        {
            cin>>a[i];
        }
        ll minimum = 0, maximum = 0;
        for(ll i=0; i<n; i++)
        {
            minimum = minimum + a[i];
            maximum += ceil((double) a[i] / (double) x);
        }
        if(minimum % x == 0) minimum = (minimum/x);
        else minimum = (minimum/x) + 1;
        cout<<minimum<<" "<<maximum<<endl;
    }
    return 0;
}
