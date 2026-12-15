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
        ll positive = 0, negative = 0;
        for(ll i=0; i<n; i++)
        {
            cin>>a[i];
            if(a[i]==1) positive++;
            else negative++;
        }
        ll answer = 0;
        while(negative > positive)
        {
            negative--;
            positive++;
            answer++;
        }
        if(negative % 2 == 1) answer++;
        cout<<answer<<"\n";
    }
    return 0;
}
