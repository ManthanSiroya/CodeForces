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
    vector<ll> v(n);
    map<ll,ll> freq;
    fr(i,0,n) {
        cin>>v[i];
        freq[v[i]]++;
    }
    ll ans=0;
    for(auto p:freq){
        if(p.second==1) continue;
        elif((p.first & (p.first-1)) == 0) continue;
        else{
            ll a=1;
            fr(i,1,31){
                if(p.first%pow(2LL,i)==0){
                    a=pow(2LL,i);
                }
                else break;
            }
            ll b=p.second-1;
            p.second=1;
            ans+=b;
            freq[p.first+a]+=b;
        }
    }
    ll x=0;
    for(ll k=0;k<=30||x>0;k++) {
        ll y=x;
        if(k<=30){
            if(freq[pow(2LL,k)]>0) y+=freq[pow(2LL,k)];
        }
        x=max(0LL,y-1);
        ans+=x;
    }
    cout<<ans<<'\n';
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