#include <bits/stdc++.h>
using namespace std;
#define GHOST_OF_SPARTA ios::sync_with_stdio(false); cin.tie(nullptr);
 
using ll = long long;
using db = double;
using lld = long double;
using str = string;
using pi = pair<int,int>;
using pll = pair<ll,ll>;
 
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define vi vector<int>
#define vll vector<ll>
#define vd vector<db>
#define vpi vector<pi>
#define vpl vector<pll>
#define vpd vector<pd>
#define vvi vector<vector<int>>
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define srt(v) sort(all(v))
#define rev(v) reverse(all(v))
#define minv(v) *min_element(v.begin(), v.end())
#define maxv(v) *max_element(v.begin(), v.end())
 
#define loop(i,n) for (int i = 0; i < n; i++)
#define loop1(i,n) for (int i = 1; i <= n; i++)
#define each(x,a) for (auto &x : a)
 
const ll mod7 = 1e9 + 7;
const ll mod9 = 998244353;
 
void solve(){
    ll n;
    cin>>n;
    vll a(n);
    loop(i,n){
        cin>>a[i];
    }
    srt(a);
    if(a[0]!=1){
        cout << "NO" << endl;
        return;
    }
    vll prefix(n);
    prefix[0] = a[0];
    for(int i=1;i<n;i++){
        prefix[i] = prefix[i-1]+a[i];
    }
    loop(i,n-1){
        if(a[i+1]>prefix[i]){
            cout << "NO" << endl;
            return;
        }
    }
    cout << "YES" << endl;
}
 
int main(){
    GHOST_OF_SPARTA;
 
    int t;
    cin>>t;
    while (t--){
        solve();
    }
}