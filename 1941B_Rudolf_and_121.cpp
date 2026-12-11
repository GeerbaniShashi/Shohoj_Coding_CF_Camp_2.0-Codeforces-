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
        for(ll i=0; i<n; i++)
        {
            cin>>a[i];
        }
        bool ok = true;
        for(ll i=0; i<n-2; i++)
        {
            a[i+1] = a[i+1] - 2*a[i];
            a[i+2] = a[i+2] - a[i];
            a[i] = 0;

            if(a[i+1] < 0 || a[i+2] < 0)
            {
                ok = false;
                break;
            }
        }
        if(ok && a[n-2] == 0 && a[n-1] == 0)
        {
            cout<<"YES\n";
        }
        else
        {
            cout<<"NO\n";
        }
    }
    return 0;
}
