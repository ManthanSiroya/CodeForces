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
 
void solve()
{
    ll n,q;
    cin>>n>>q;
    vector<ll> v(n),u(q),ans;
    fr(i,0,n) cin>>v[i];
    fr(i,0,q) cin>>u[i];
    sort(ran(v));
    ll x=0;
    ans.pb(v[n-1]-v[0]);
    while(v[n-1]!=0){
        vector<ll> a;
        fr(i,0,n){
            fr(j,i+1,n){
                a.pb(v[i]^v[j]);
            }
        }
        sort(ran(a));
        fr(i,0,n) v[i]=a[i];
        ans.pb(v[n-1]-v[0]);
        x++;
    }
    fr(i,0,q){
        if(u[i]>=x) cout<<ans[x]<<'\n';
        else cout<<ans[u[i]]<<'\n';
    }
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