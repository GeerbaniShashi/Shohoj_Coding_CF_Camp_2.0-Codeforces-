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
        if(n == 1) cout<<1<<"\n";
        else if(n == 2) cout<<"-1\n";
        else
        {
            vector<ll>v;
            for(ll i=1; i<=n*n; i+=2) v.push_back(i);
            for(ll i=2; i<=n*n; i+=2) v.push_back(i);
            ll count = 0;
            for(ll i=0; i<v.size(); i++)
            {
                cout<<v[i]<<" ";
                count++;
                if(count % n == 0) cout<<"\n";
            }
            cout<<"\n";
        }
    }
    return 0;
}
