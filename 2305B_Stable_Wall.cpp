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
 
bool comparator(string s1, string s2){
    int n1=0,n2=0;
    fr(i,0,s1.size()){
        if(s1[i]=='#') n1++;
    }
    fr(i,0,s2.size()){
        if(s2[i]=='#') n2++;
    }
    if(n1<n2) return true;
    return false;
}
 
void solve()
{
    ll n,m;
    cin>>n>>m;
    vector<string> v(n);
    fr(i,0,n) cin>>v[i];
    sort(ran(v),comparator);
    vector<ll> vis(m,0);
    frr(i,0,n){
        fr(j,0,m){
            if(v[i][j]=='.') vis[j]=1;
            elif(v[i][j]=='#' && vis[j]==1){
                cout<<"NO\n";
                return;
            }
        }
    }
    cout<<"YES\n";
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