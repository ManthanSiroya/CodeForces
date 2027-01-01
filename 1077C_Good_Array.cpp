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
    vector<ll> v(n),u;
    map<ll,ll> freq;
    ll sum=0;
    fr(i,0,n) {
        cin>>v[i];
        freq[v[i]]++;
        sum+=v[i];
    }
    fr(i,0,n){
        freq[v[i]]--;
        if(freq[(sum-v[i])/2]>0 && (sum-v[i])%2==0){
            u.pb(i+1);
        }
        freq[v[i]]++;
    }
    cout<<u.size()<<'\n';
    fr(i,0,u.size()) cout<<u[i]<<" ";
    cout << endl;
}
 
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);
    // ll T; cin >> T;
    // while (T--)
    solve();
    return 0;
}