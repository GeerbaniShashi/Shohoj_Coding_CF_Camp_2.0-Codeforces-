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
        ll a, b, x, y, n;
        cin>>a>>b>>x>>y>>n;
        ll x1 = a - x;
        ll y1 = a, y2 = b;
        if(x1 <= n)
        {
            y1-=x1;
            y2-=min(n-x1, b-y);
        }
        else
        {
            y1-=n;
        }
        ll answer1 = y1*y2;
        ll x2 = b - y;
        ll y3 = b, y4 = a;
        if(x2 <= n)
        {
            y3-=x2;
            y4-=min(n-x2, a-x);
        }
        else
        {
            y3-=n;
        }
        ll answer2 = y3*y4;
        cout<<min(answer1, answer2)<<"\n";
    }
    return 0;
}
