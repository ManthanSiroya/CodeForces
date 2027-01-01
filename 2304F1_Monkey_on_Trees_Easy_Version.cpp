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
    ll n;
    cin>>n;
    vector<pair<ll,ll>> v(n);
    fr(i,0,n) {
        cin>>v[i].first;
        cin>>v[i].second;
    }
    ll ans=0;
    ll dist=v[0].first+v[0].second;
    fr(i,1,n){
        if(v[n-1].first+v[n-1].second<=dist){
            break;
        }
        elif(v[i].first+v[i].second==dist+1){
            ans++;
            dist++;
        }
    }
    if(v[n-1].first+v[n-1].second>dist) cout<<"-1\n";
    else cout<<ans<<'\n';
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