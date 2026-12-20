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
        vector<ll>prefix(n+1, 0);
        for(ll i=0; i<n; i++)
        {
            cin>>a[i];
            prefix[i+1] = prefix[i] + a[i];
        }
        string s;
        cin>>s;
        ll l=0, r=n-1;
        ll answer = 0;
        while(l < r)
        {
            if(s[l]!='L') l++;
            else if(s[r]!='R') r--;
            else
            {
                answer += (prefix[r+1]-prefix[l]);
                l++;
                r--;
            }
        }
        cout<<answer<<"\n";
    }
    return 0;
}
