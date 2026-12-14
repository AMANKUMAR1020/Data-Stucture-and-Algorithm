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

// using pii = pair<int, int>;

// mod???
long long mod1 = 1000000007;
long long mod2 = 998244353;

// ?????(1 << 18?2^18?262144???)
vector<ll> G[1 << 19];
vector<ll> rG[1 << 19];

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

string str;
void dfs(vector<pair<int,vector<int>>>& vec,int i,int n,int ans,int j){
	if(i == n)return;
	string temp = vec[i].Y[j];
	
	if(str.isSubstr(temp)){
		
	}
}

void solve(){
	//stting str;
	 cin>>str;
	int n; cin>>n;
	
	vector<pair<int,vector<int>>> vec(n);

	for(int i=0; i<n; i++){
		int m; cin>>m;
		vec[i].X = m;
			while(m--){
			string s; cin>>s;
			vec[i].Y.push_back(s);}
	}
	
	for(int j=0; j<vec[0].Y.size(); j++){
		dfs(vec,0,0,n,j);
	}
}

int main(){
	solve();
	return 0;
}
