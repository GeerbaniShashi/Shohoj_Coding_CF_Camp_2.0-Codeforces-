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
        ll a, b;
        cin>>a>>b;
        ll minimum = LLONG_MAX;
        for(ll i=0; i<32; i++)
        {
            if(b + i == 1) continue;
            else
            {
                ll temp = a;
                ll count = 0;
                while(temp != 0)
                {
                    count++;
                    temp /= (b+i);
                }
                minimum = min(minimum, i+count);
            }
        }
        cout<<minimum<<"\n";
    }
    return 0;
}
