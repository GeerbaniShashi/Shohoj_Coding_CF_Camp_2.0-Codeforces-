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
        ll n, c;
        cin>>n>>c;
        vector<ll>a(n), b(n);
        for(ll i=0; i<n; i++)
        {
            cin>>a[i];
            b[i] = a[i] + (i+1);
        }
        sort(b.begin(), b.end());
        ll count = 0, sum = 0;
        for(ll i=0; i<b.size(); i++)
        {
            if(sum + b[i] <= c)
            {
                count++;
                sum += b[i];
            }
            else
            {
                break;
            }
        }
        cout<<count<<"\n";
    }
    return 0;
}
