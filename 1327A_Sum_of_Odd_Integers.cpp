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
        ll n, k;
        cin>>n>>k;
        if(n % 2 == k % 2 && k * k <= n) cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}
