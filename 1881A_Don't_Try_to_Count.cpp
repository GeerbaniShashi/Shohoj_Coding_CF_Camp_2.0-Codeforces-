#include<bits/stdc++.h>
#define ll long long int
using namespace std;

int main()
{
    ll t;
    cin>>t;
    while(t--)
    {
        ll n, m;
        cin>>n>>m;
        string x, s;
        cin>>x>>s;
        bool ok = false;
        for(ll i=0; i<10; i++)
        {
            if(x.find(s) != -1)
            {
                ok = true;
                cout<<i<<endl;
                break;
            }
            x = x + x;

        }
        if(!ok) cout<<"-1"<<endl;
    }
    return 0;
}
