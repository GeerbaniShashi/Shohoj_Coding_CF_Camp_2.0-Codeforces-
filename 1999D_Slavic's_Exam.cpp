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
        string str1, str2;
        cin>>str1>>str2;
        ll n1 = str1.length();
        ll n2 = str2.length();
        ll count = 0;
        for(ll i=0; i<n1; i++)
        {
            if(count < n2)
            {
                if(str1[i] == str2[count])
                {
                    count++;
                }
                else if(str1[i] == '?')
                {
                    str1[i] = str2[count];
                    count++;
                }
            }
            if(str1[i] == '?') str1[i] = 's';
        }
        if(count == n2)
        {
            cout<<"YES\n";
            cout<<str1<<"\n";
        }
        else
        {
            cout<<"NO\n";
        }
    }
    return 0;
}
