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
        map<ll, ll>mp;
        map<ll, ll>::iterator it;
        for(ll i=0; i<n; i++)
        {
            cin>>a[i];
            mp[a[i]]++;
        }
        ll maximum = INT_MIN;
        for(it = mp.begin(); it != mp.end(); it++)
        {
            maximum = max(maximum, (*it).second);
        }
        ll answer = n - maximum;
        while(n - maximum > 0)
        {
            maximum *= 2;
            answer++;
        }
        cout<<answer<<endl;
    }
    return 0;
}
