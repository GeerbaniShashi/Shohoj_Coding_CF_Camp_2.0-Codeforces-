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
        ll totalTwo = 0;
        for(ll i=0; i<n; i++)
        {
            cin>>a[i];
            if(a[i]==2) totalTwo++;
        }
        if(totalTwo % 2 == 1) cout<<"-1"<<endl;
        else
        {
            ll currentTwo = 0;
            ll averageTwo = totalTwo / 2;
            ll index = 0;
            for(ll i=0; i<n; i++)
            {
                if(a[i]==2) currentTwo++;
                if(currentTwo == averageTwo)
                {
                    index = i+1;
                    break;
                }
            }
            cout<<index<<endl;
        }
    }
    return 0;
}
