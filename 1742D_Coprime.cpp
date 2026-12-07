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
        vector<ll>position(1001, -1);
        for(ll i=0; i<n; i++)
        {
            cin>>a[i];
            position[a[i]] = i;
        }
        ll maximum = -1;
        for(ll i=1; i<=1000; i++)
        {
            if(position[i] == -1) continue;
            for(ll j=i; j<=1000; j++)
            {
                if(position[j] == -1) continue;
                if(__gcd(i, j) == 1)
                {
                    maximum = max(maximum, position[i]+position[j]+2);
                }
            }
        }
        cout<<maximum<<"\n";
    }
    return 0;
}
