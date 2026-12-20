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
        string s;
        cin>>s;
        ll answer = n - 1;
        for(ll i=0; i<n-2; i++)
        {
            if(s[i]==s[i+2]) answer--;
        }
        cout<<answer<<"\n";
    }
    return 0;
}
