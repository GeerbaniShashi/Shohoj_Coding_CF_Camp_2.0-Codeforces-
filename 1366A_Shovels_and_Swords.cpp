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
        if(a == 0 || b == 0) cout<<"0\n";
        else
        {
            cout<<min(a, min(b, (a+b)/3))<<"\n";
        }
    }
    return 0;
}
