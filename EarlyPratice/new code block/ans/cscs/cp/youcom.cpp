#include<iostream>
#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using vi = vector<int>;
using vl = vector<long long>;
using vs = vector<string>;
using vc = vector<char>;
using vb = vector<bool>;
using vpii = vector<pair<int, int>>;
using vvi = vector<vector<int>>;
using vvl = vector<vector<long long>>;
using vvc = vector<vector<char>>;
using vvb = vector<vector<bool>>;
using vvvi = vector<vector<vector<int>>>;
using vvvll = vector<vector<vector<long long>>>;
using vvvvi = vector<vector<vector<vector<int>>>>;
using pll = pair<long long, long long>;
using umap = unordered_map<int, int>;
using umapci = unordered_map<char,int>;
//auto compare = [](const T& a, const T& b) { return a.d > b.d; };

// using pii = pair<int, int>;

// mod???
long long mod1 = 1000000007;
long long mod2 = 998244353;

// ?????(1 << 18?2^18?262144???)
vector<ll> G[1 << 19];
vector<ll> rG[1 << 19];


// matrix sum
//        return accumulate(matrix.begin(), matrix.end(), 0, [](int a, const auto& A) { return a + accumulate(A.begin(), A.end(), 0); });

// rep???
// 0??n-1??
#define rep(i, n) for (int i = 0; i < (int)(n); i++)
// a??b-1??
#define rep3(i,a,b) for(int i=a;i<b;i++)
// n-1??0??
#define per(i, n) for (int i = int(n) - 1; i >= int(0); i--)
// b-1??a??
#define per3(i, a, b) for (int i = int(b) - 1; i >= int(a); i--)
// ??for????
#define fore(i,a) for(auto &i:a)
// sort(A.begin(), A.end())?sort(all(A))????????
#define all(x) (x).begin(), (x).end()

#define yes cout<<"Yes"<<endl;
#define no cout<<"No"<<endl;

#define eb emplace_back
#define X first
#define Y second


#define all(x) (x).begin(), (x).end()


void solve(){
    ll h,w,m;    cin>>h>>w>>m;
    vvl vec(h+1,vl(w+1,0));
    ll t,a,x;
    
    for(ll i=1; i<= m; i++){
        cin>>t>>a>>x;
        
        if(t == 1){
            for(ll j=1; j<=w; j++) vec[a][j] = x;  
        }else{
            for(ll j=1; j<=h; j++) vec[j][a] = x;
        }
    }
    
    unordered_map<ll, ll> mp;
    
    for(ll i=1; i<= h; i++)
        for(ll j=1; j<= w; j++)
            mp[vec[i][j]]++;
    
    vector<pair<ll, ll>> sorted_mp(mp.begin(), mp.end());
    sort(sorted_mp.begin(), sorted_mp.end());
    
    cout<<mp.size()<<'\n';
    for(auto it=sorted_mp.begin(); it != sorted_mp.end(); it++){
        cout<<it->first<<" "<<it->second<<'\n';
    }
}

int main() {
    solve();
    return 0;
}