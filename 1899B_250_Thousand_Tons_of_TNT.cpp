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
        ll n;
        cin>>n;
        ll a[n];
        vector<ll>prefix(n+1, 0);
        for(ll i=0; i<n; i++)
        {
            cin>>a[i];
            prefix[i+1] = prefix[i] + a[i];
        }
        ll max_difference = LLONG_MIN;
        for(ll k=1; k<=n; k++)
        {
            if(n % k == 0)
            {
                ll maximum = LLONG_MIN;
                ll minimum = LLONG_MAX;
                for(ll i=0; i<n; i+=k)
                {
                    ll x = prefix[i+k] - prefix[i];
                    maximum = max(maximum, x);
                    minimum = min(minimum, x);
                }
                max_difference = max(max_difference, maximum - minimum);
            }
        }
        cout<<max_difference<<"\n";
    }
    return 0;
}
