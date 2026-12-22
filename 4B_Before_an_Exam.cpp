#include<bits/stdc++.h>
#define ll long long int
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    ll n, x;
    cin>>n>>x;
    ll a[n], b[n];
    ll minTime = 0, maxTime = 0;
    for(ll i=0; i<n; i++)
    {
        cin>>a[i]>>b[i];
        minTime += a[i];
        maxTime += b[i];
    }
    if(x < minTime || maxTime < x)
    {
        cout<<"NO\n";
    }
    else
    {
        cout<<"YES\n";
        ll remaining = x - minTime;
        for(ll i=0; i<n; i++)
        {
            ll extra = min(remaining, b[i] - a[i]);
            a[i] += extra;
            remaining -= extra;
        }
        for(ll i=0; i<n; i++)
        {
            cout<<a[i]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
