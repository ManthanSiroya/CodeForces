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
 
// cnt=5+9+17+28+46 A
// cnt=1+1+1 A
// cnt=1+1+2 B
// cnt=2+7+9 B
// cnt=1+2 A
 
void solve()
{
    ll n,k;
    cin>>n>>k;
    vector<ll> v(n),par(n);
    fr(i,0,n) cin>>v[i];
    ll cur=0,temp=k;
    frr(i,0,n){
        ll x=v[i]%2;
        par[i]=cur^x;
        if(temp>0) cur^=par[i];
        else{
            cur^=par[i];
            cur^=par[i+k];
        }
        temp--;
    }
    ll cnt=0;
    fr(i,0,n) cnt+=par[i];
    if(cnt%2) cout<<"Alice\n";
    else cout<<"Bob\n";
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