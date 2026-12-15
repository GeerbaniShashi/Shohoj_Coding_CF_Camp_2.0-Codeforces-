#include<bits/stdc++.h>
#define ll long long int
using namespace std;

int main()
{
    ll t;
    cin>>t;
    while(t--)
    {
        ll n;
        cin>>n;
        ll a[n];
        for(ll i=0; i<n; i++)
        {
            cin>>a[i];
        }
        ll difference = INT_MAX;
        for(ll i=0; i<n-1; i++)
        {
            difference = min(difference, a[i+1]-a[i]);
        }
        if(difference < 0) cout<<0<<endl;
        else cout<<(difference/2)+1<<endl;
    }
    return 0;
}
