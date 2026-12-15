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
        ll one = 0, zero = 0;
        for(ll i=0; i<n; i++)
        {
            cin>>a[i];
            if(a[i]==0) zero++;
            if(a[i]==1) one++;
        }
        ll answer = one * (ll)(round(pow(2LL,zero)));
        cout<<answer<<endl;
    }
    return 0;
}
