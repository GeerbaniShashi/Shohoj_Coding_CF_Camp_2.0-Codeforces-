#include<bits/stdc++.h>
#define ll long long int
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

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
        sort(a, a+n);
        ll prefix[n+1];
        prefix[0] = 0;
        ll sum = 0;
        for(ll i=0; i<n; i++)
        {
            sum += a[i];
            prefix[i+1] = sum;
        }
        ll minimum = INT_MAX;
        for(ll i=1; i<=n; i++)
        {
            ll y = (x+prefix[i])/i;
            minimum = min(minimum, y);
        }
        cout<<minimum<<"\n";
    }
    return 0;
}
