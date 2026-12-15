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
        ll n, k, x;
        cin>>n>>k>>x;
        if(x != 1)
        {
            cout<<"YES\n";
            cout<<n<<"\n";
            for(ll i=1; i<=n; i++)
            {
                cout<<1<<" ";
            }
            cout<<"\n";
        }
        else if(x == 1 && k == 1)
        {
            cout<<"NO\n";
        }
        else if(x == 1 && k >= 2 && n%2==0)
        {
            cout<<"YES\n";
            cout<<(n/2)<<"\n";
            for(ll i=1; i<=n/2; i++)
            {
                cout<<2<<" ";
            }
            cout<<"\n";
        }
        else if(x == 1 && k >= 3 && n%2!=0)
        {
            cout<<"YES\n";
            cout<<((n-3)/2)+1<<"\n";
            cout<<3<<" ";
            for(ll i=1; i<=(n-3)/2; i++)
            {
                cout<<2<<" ";
            }
            cout<<"\n";
        }
        else
        {
            cout<<"NO\n";
        }
    }
    return 0;
}
