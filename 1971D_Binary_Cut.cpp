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
        string str;
        cin>>str;
        ll n = str.length();
        ll answer = 1;
        bool ok = false;
        for(ll i=0; i<n-1; i++)
        {
            if(str[i] != str[i+1]) answer++;
            if(str[i]=='0'&&str[i+1]=='1')
            {
                ok = true;
            }
        }
        if(ok) answer--;
        cout<<answer<<"\n";
    }
    return 0;
}
