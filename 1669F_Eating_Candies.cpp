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
        vector<ll>a(n);

        for(ll i=0; i<n; i++)
        {
            cin>>a[i];
        }

        ll l = 0, r = n-1;
        ll sum_alice = 0, sum_bob = 0;
        ll maximum = 0LL;
        while(l <= r)
        {
            if(sum_alice > sum_bob)
            {
                sum_bob += a[r];
                r--;
            }
            else if(sum_alice <= sum_bob)
            {
                sum_alice += a[l];
                l++;
            }

            if(sum_alice == sum_bob)
            {
                maximum = max(maximum, l + (n-r-1));
            }

        }
        cout<<maximum<<"\n";
    }
    return 0;
}
