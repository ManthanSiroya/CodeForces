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
    ll n,k;
    cin>>n>>k;
    vector<ll> v(n);
    fr(i,0,n) {
        ll a,b;
        cin>>a>>b;
        v[i]=a+b;
    }
    if(v[n-1]<=v[0]) {
        cout<<"0\n";
        return;
    }
    if(v[n-1]<=v[0]+1) {
        cout<<"1\n";
        return;
    }
    ll len=v[n-1]-v[0];
    map<ll,ll> ans;
    fr(i,1,n-1){
        if(v[i]-v[0]<=0 || v[i]-v[0]>=len) continue;
        elif(v[i]-v[0]==1) ans[1]++;
        elif(ans[v[i]-v[0]-1]>0){
            ans[v[i]-v[0]-1]--;
            ans[v[i]-v[0]]++;
        }
    }
    if((len-1)>(n-2)) cout<<"-1\n";
    elif(ans[len-1]<=k) cout<<"-1\n";
    else cout<<len<<'\n';
    // ll dist=v[0].first+v[0].second;
    // fr(i,1,n){
    //     if(v[n-1].first+v[n-1].second<=dist){
    //         break;
    //     }
    //     elif(v[i].first+v[i].second==dist+1){
    //         ans++;
    //         dist++;
    //     }
    // }
    // if(v[n-1].first+v[n-1].second>dist) cout<<"-1\n";
    // else cout<<ans<<'\n';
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