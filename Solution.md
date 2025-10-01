#include<bits/stdc++.h>
using namespace std;
 
#define foru(i,a,b) for(int i=(a); i<=(b); ++i)
#define ford(i,a,b) for(int i=(a); i>=(b); --i)
#define rep(i,a) for(int i=0; i<(a); ++i)
#define sz(a) (int)(a).size()
#define all(a) (a).begin(),(a).end()
#define bit(s,i) (((s)>>(i))&1)
#define ii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
#define ll long long
#define _ << " " <<
 
template <class X, class Y> bool maxi(X &x, Y y){return x<y?x=y,true:false;}
template <class X, class Y> bool mini(X &x, Y y){return x>y?x=y,true:false;}
 
int l,r;
 
vector<int> solve(int l, int r){
    if(l>r) return {};
    if(l==r) return {l};
    int lg=__lg(l^r);
    int t=l & (~((1<<lg)-1)) | (1<<lg);
//    cout<<l _ r _ lg<<'\n';
    if(t-l<=r-t+1){
        vector<int> ahihi;
        int num=t-l;
        ford(i, t+num-1, l){
            ahihi.eb(i);
        }
        vector<int> lm=solve(t+num, r);
        for(int i:lm) ahihi.eb(i);
        return ahihi;
    } else{
        int num=r-t+1;
        vector<int> lm=solve(l,t-num-1);
        ford(i, r, t-num){
            lm.eb(i);
        }
        return lm;
    }
}
 
void solve(){
    cin>>l>>r;
    vector<int> v=solve(l,r);
    ll res=0;
    foru(i,l,r) res+=i|v[i-l];
    cout<<res<<'\n';
    for(int i:v) cout<<i<<" ";
    cout<<'\n';
}
 
int32_t main(){
    #define task "test"
    if(fopen(task".inp","r")){
        freopen(task".inp","r",stdin);
        freopen(task".out","w",stdout);
    }
    cin.tie(0)->sync_with_stdio(0);
 
    int tc=1; cin>>tc;
    rep(i,tc){
        solve();
    }
}