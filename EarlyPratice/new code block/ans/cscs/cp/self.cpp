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
using vpll = vector<pair<long long, long long>>;
using vvi = vector<vector<int>>;
using vvl = vector<vector<long long>>;
using vvc = vector<vector<char>>;
using vvb = vector<vector<bool>>;
using vvvi = vector<vector<vector<int>>>;
using vvvll = vector<vector<vector<long long>>>;
using vvvvi = vector<vector<vector<vector<int>>>>;
using pll = pair<long long, long long>;
using umap = unordered_map<int, int>;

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


void solve()
{	
	long long n; cin>>n;
	ll a; cin>>a;
	vl vec(a+1,0);
	
	ll maxval = 0;
	
	for(int i=1; i<=a; i++){
		cin>>vec[i];
		
		if(vec[i] == a) maxval = i;
	}
	
	ll ans=0;
	
	for(int i=a; i>0; i--){
//		cin>>vec[i];
		ans = max(ans, i - vec[i]);	
	}
			
}

//int ans=INT_MAX;
res(a,sum,tar){
	
	if(ind>=n)return;
	if(sum == tar){
		ans = min(ans,lev);
		return;
	}
	
	if(ind + 1 < n)
	(a,ind+1,sum + abs(a[ind] - a[ind+1]),tar,lev++ );
		
	if(ind + 2 < n)
	(a,ind+2,sum + abs(a[ind] - a[ind+2]),tar,lev++ );	
	
}

int main() {
	int t; cin >> t;
	while(t--){
    	solve();
	}
    return 0;
}