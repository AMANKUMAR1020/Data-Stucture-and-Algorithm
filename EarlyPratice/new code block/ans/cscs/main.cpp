//#include<iostream>
//#include <bits/stdc++.h>
//
//using namespace std;
//
//using ll = long long;
//using vi = vector<int>;
//using vl = vector<long long>;
//using vs = vector<string>;
//using vc = vector<char>;
//using vb = vector<bool>;
//using vpii = vector<pair<int, int>>;
//using vpll = vector<pair<long long, long long>>;
//using vvi = vector<vector<int>>;
//using vvl = vector<vector<long long>>;
//using vvc = vector<vector<char>>;
//using vvb = vector<vector<bool>>;
//using vvvi = vector<vector<vector<int>>>;
//using vvvll = vector<vector<vector<long long>>>;
//using vvvvi = vector<vector<vector<vector<int>>>>;
//using pll = pair<long long, long long>;
//
//// using pii = pair<int, int>;
//
//// mod???
//long long mod1 = 1000000007;
//long long mod2 = 998244353;
//
//// ?????(1 << 18?2^18?262144???)
//vector<ll> G[1 << 19];
//vector<ll> rG[1 << 19];
//
//// rep???
//// 0??n-1??
//#define rep(i, n) for (int i = 0; i < (int)(n); i++)
//// a??b-1??
//#define rep3(i,a,b) for(int i=a;i<b;i++)
//// n-1??0??
//#define per(i, n) for (int i = int(n) - 1; i >= int(0); i--)
//// b-1??a??
//#define per3(i, a, b) for (int i = int(b) - 1; i >= int(a); i--)
//// ??for????
//#define fore(i,a) for(auto &i:a)
//// sort(A.begin(), A.end())?sort(all(A))????????
//#define all(x) (x).begin(), (x).end()
//
//#define yes cout<<"Yes"<<endl;
//#define no cout<<"No"<<endl;
//
//#define eb emplace_back
//#define X first
//#define Y second
//
//void solve()
//{	
//	int k; cin>>k;
//	vi vec(k,0);
//	set<int> st;
//	for(int i=0; i<k; i++){
//		for(int j=0; j<k; j++){
//			int x; cin>>x;
//			//st.push(x);
//			vec[j] += x;
//		}
//	}
//	for(auto it : vec){
//		st.push(it);
//	}
//	if(st.size() == 2){
//		cout<<"SQUARE"<<endl;
//	}else{
//		cout<<"TRIANGLE"<<endl;
//	}
//}
//
//int main() {
//	int t; cin>>t;
//	while(t--){
//    	solve();
//	}
//    return 0;
//}




//
//#include <iostream>
//#include <vector>
//#include <set>
//
//using namespace std;
//
//typedef vector<int> vi;
//typedef vector<vector<int>> vvi;
//
//void solve()
//{	
//	int k; 
//	cin >> k;
//	vvi vec(k, vi(k,0));
//	for (int i = 0; i < k; i++) {
//		for (int j = 0; j < k; j++) {
//			char x; 
//			cin >> x;
//			vec[i][j] += x - '0';
//		}
//	}
//	
//	bool flag = false;
//	
//	for (int i = 0; i < k; i++) {
//		for (int j = 1; j < k; j++) {
//			if(vec[i][j] == 1){
//				if( vec[i][j-1] == 0 && vec[i][j+1] == 0){
//					flag = true;
//					break;
//				}
//			}
//		}
//	}
//	
//	if (flag == false) {
//		cout << "SQUARE" << endl;
//	} else {
//		cout << "TRIANGLE" << endl;
//	}
//}
//
//int main() {
//	int t; 
//	cin >> t;
//	while (t--) {
//		solve();
//	}
//	return 0;
//}









#include <iostream>
#include <vector>
#include <set>

using namespace std;

typedef vector<int> vi;

int g(int x){
    int sum = 0;
 
    while(x){
        sum += x%10;
        x = x/10;
    }
    return sum;
}
const int N = 2e5+2;
vector<int>store(N);
void f(){
    int n;
    cin>>n;
 
    cout<<store[n]<<endl;
}
 
int main()
{
   
    int t;
    cin>>t;
 
 
    for(int i= 1;i<N;i++) {
        store[i] = store[i-1] + g(i);
    }
    while(t--)
    {
        f();
    }
   return 0;
}