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

        ll even_count = 0, odd_count = 0;
        for(ll i=0; i<n; i++)
        {
            cin>>a[i];
            if(a[i]%2==0) even_count++;
            else odd_count++;
        }
        if(even_count % 2 == 0 && odd_count % 2 == 0) cout<<"YES\n";
        else
        {
            ll ok = false;
            for(ll i=0; i<n-1; i++)
            {
                for(ll j=i+1; j<n; j++)
                {
                    if(abs(a[i]-a[j]) == 1)
                    {
                        ok = true;
                        break;
                    }
                }
            }
            if(ok) cout<<"YES\n";
            else cout<<"NO\n";
        }
    }
    return 0;
}
