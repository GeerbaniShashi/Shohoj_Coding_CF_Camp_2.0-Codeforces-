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
        ll a[n][n];
        for(ll i=0; i<n; i++)
        {
            for(ll j=0; j<n; j++)
            {
                char ch;
                cin>>ch;
                a[i][j] = ch - '0';
            }
        }
        ll answer = 0;
        for(ll i=0; i<n/2; i++)
        {
            for(ll j=0; j<(n+1)/2; j++)
            {
                ll zero = 0, one = 0;
                if(a[i][j]==0) zero++;
                else one++;
                if(a[j][n-1-i]==0) zero++;
                else one++;
                if(a[n-1-i][n-1-j]==0) zero++;
                else one++;
                if(a[n-1-j][i]==0) zero++;
                else one++;
                answer += min(zero, one);
            }
        }
        cout<<answer<<"\n";
    }
    return 0;
}
