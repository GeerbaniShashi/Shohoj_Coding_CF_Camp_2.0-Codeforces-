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
        ll left = a[0] - x;
        ll right = a[0] + x;
        ll count = 0;
        for(ll i=1; i<n; i++)
        {
            left = max(left, a[i]-x);
            right = min(right, a[i]+x);
            if(left > right)
            {
                count++;
                left = a[i]-x;
                right = a[i]+x;
            }
        }
        cout<<count<<"\n";
    }
    return 0;
}
