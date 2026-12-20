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
        ll a, b, c, d;
        cin>>a>>b>>c>>d;
        ll x = (d-b);
        a += x;
        if((d-b) < 0 || (c-a)>0)
        {
            cout<<"-1\n";
        }
        else
        {
            cout<<x+(a-c)<<"\n";
        }
    }
    return 0;
}
