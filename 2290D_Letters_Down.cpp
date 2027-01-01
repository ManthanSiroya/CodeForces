// Winners never Quit!
#include <bits/stdc++.h> // Problem - 
using namespace std;
 
#define ll long long
#define pr pair<ll, ll>
#define pb push_back
#define ran(a) a.begin(), a.end()
#define fr(i, a, n) for (ll i = a; i < n; i++)
#define frr(i, a, n) for (ll i = n - 1; i >= a; i--)
#define elif else if
 
bool isprime(ll n)
{
    if (n < 2) return false;
    for (ll i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}
 
ll pow(ll a, ll b) // O(log(b))
{ 
    ll res = 1;
    while (b)
    {
        if (b & 1) res *= a;
        a *= a;
        b >>= 1;
    }
    return res;
}
 
// abdc
// 1 2 1 0
 
void solve()
{
    ll n;
    cin>>n;
    string s; cin>>s;
    vector<ll> ans(27,0);
    fr(i,0,(n/2)){
        if(s[i]==s[n-i-1]) continue;
        ll a=min(s[i]-'a',s[n-i-1]-'a');
        ll b=max(s[i]-'a',s[n-i-1]-'a');
        ans[a]++;
        ans[b]--;
    }
    ll cnt=0,x=0;
    fr(i,0,26){
        x+=ans[i];
        if(x>0) cnt++;
    }
    cout<<cnt<<'\n';
}
 
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);
    ll T; cin >> T;
    while (T--)
    solve();
    return 0;
}