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
 
void solve(vector<ll> &prime)
{
    ll n;
    cin>>n;
    vector<ll> v(n);
    fr(i,0,n) cin>>v[i];
    ll n1=prime.size();
    fr(i,0,n){
        ll l=0,r=n1-1,ans=v[i];
        while(l<=r){
            ll mid=l+((r-l)/2);
            if(v[i]>prime[mid]) l=mid+1;
            elif(v[i]<prime[mid]) {
                ans=prime[mid];
                r=mid-1;
            }
            else {
                ans=prime[mid];
                break;
            }
        }
        v[i]=ans;
    }
    fr(i,0,n) cout<<v[i]<<" ";
    cout << endl;
}
 
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);
 
    vector<ll> prime;
    fr(i,2,100005){
        if(isprime(i)) prime.pb(i);
    }
    ll T; cin >> T;
    while (T--)
    solve(prime);
    return 0;
}