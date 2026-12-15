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
        map<char, ll>mp1, mp2;
        for(ll i=0; i<n1; i++)
        {
            mp1[str1[i]]++;
        }
        for(ll i=0; i<n2; i++)
        {
            mp2[str2[i]]++;
        }
        for(char ch = 'A'; ch <= 'Z'; ch++)
        {
            ll count = mp1[ch] - mp2[ch];
            while(count > 0)
            {
                str1.erase(str1.find(ch), 1);
                count--;
            }
        }
        if(str1 == str2) cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}
