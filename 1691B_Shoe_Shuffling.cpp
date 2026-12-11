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
        map<ll, vector<ll>>vp;
        for(ll i=0; i<n; i++)
        {
            cin>>a[i];
            vp[a[i]].push_back(i+1);
        }
        bool ok = false;
        for(auto it : vp)
        {
            if(it.second.size() == 1)
            {
                ok = true;
                break;
            }
        }
        if(ok) cout<<"-1\n";
        else
        {
            for(auto it : vp)
            {
                vector<ll>v = it.second;
                cout<<v[v.size()-1]<<" ";
                for(ll i=0; i<v.size()-1; i++)
                {
                    cout<<v[i]<<" ";
                }
                cout<<"\n";
            }
        }
    }
    return 0;
}
