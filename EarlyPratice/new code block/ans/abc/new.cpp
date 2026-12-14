#include<bits/stdc++.h>
#include <iostream>
using namespace std;

#define rep(i, n) for(int i = 0; i < (n); ++i)
#define repA(i, j, n) for(int i = (j); i <= (n); ++i)
#define repD(i, j, n) for(int i = (j); i >= (n); --i)
#define all(x) begin(x), end(x)
#define sz(x) ((long long int)(x).size())
#define eb emplace_back
#define X first
#define Y second
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;

using ll = long long int;
using vec = vector<ll>;
using pr = pair<ll, ll>;
using ump = unordered_map<char, ll>;

#include <iostream>
#include <unordered_map>

using namespace std;

//int n,sum;
//vec v;
////vec dp(0,sum);
////vector<vector<int>> dp(n,(n,0));
//
//int DP(int i,int temp, vec &v, vec &dp){
//	
//  for(int i=1; i<n; i++){
//  	for(int j=1; j<n; j++){
//  		 	if(dp[i][j] <= sum){
//		   		dp[i][j] = dp[i-1][j-1];
//			   }
//	  }
//  }
//
//	if(i<n || sum < temp){
//		return 0;
//	}
//	
//	if(dp[i]){return dp[i];}
//	
//	dp[i] = temp;
//	
//	if(temp == sum){
//		//cnt++;
//		//ans = max(ans,cnt);
//		
//		return 1;
//	}
//	
//	return DP(i+1,temp + v[i+1],v,dp) + DP(i+2,temp + v[i+2],v,dp);
//	
//}

//int ans=0;
//int DP(int i,int temp, vec &v, vec &dp){
//	
//	if(i<n || sum < temp){
//		return 0;
//	}
//	
//	if(dp[i]){return dp[i];}
//	
//	dp[i] = temp;
//	
//	if(temp == sum){
//		//cnt++;
//		//ans = max(ans,cnt);
//		
//		return 1;
//	}
//	
//	return DP(i+1,temp + v[i+1],v,dp) + DP(i+2,temp + v[i+2],v,dp);
//	
//}

//void solve(){
//	scanf("%d %d",&n, &sum);
//	int i=0;
//	
//	while(i<n){
//	scanf("%d",&v[i++]);}
//	
//	int x = DP(0,0,v,dp);
//	
//	printf("%d\n",x);
//}

//int main() {
//	solve();
//    return 0;
//}

using ll=long long int;

void solve(){
	
	ll n,i=0;
	cin>>n;
	char str[n];
	string ans;
	
	while(i<n){cin>>str[i++];}
	
	unordered_map<char,char> mp{{'a','V'},{'e','V'},{'b','C'},{'c','C'},{'d','C'}};
	
	while(i--)
	{
		if(i <= 2 && mp[str[i-2]] == 'C' && mp[str[i-1]] == 'V' && mp[str[i]] == 'C')
		{ans += '.'+str[i-2]+str[i-1]+str[i];
		i -= 2;}
		
		else if (i <= 1 && mp[str[i-1]] == 'C' && mp[str[i]] == 'V')
		{ans += '.'+str[i-1]+str[i];
		i -= 1;}
		
	}
	cout<<ans<<endl;
}
	
	
int main() {
	
	ll t; cin>>t;
	while(t--){
		solve();
	}
    return 0;
}

//int main() {
//    int n, m, x;
//    cin >> n >> m >> x;
//    
//    vector<int> ac(n), ap(m);
//    
//    for (int i = 0; i < n; i++) {cin >> ac[i];}
//    
//    for (int i = 0; i < m; i++) {cin >> ap[i];}
//    
//    sort(ap.begin(),ap.end());
//    sort(ac.begin(),ac.end());
//    
//    ll count = 0;
//    int i = 0, j = 0;
//    
//    while(i < ac.size() && j < ap.size()){
//        
//        if(ac[i]-x <= ap[j] && ap[j] <= ac[i]+x){
//            count++;
//            i++;
//            j++;
//        }
//        else if(ac[i] < ap[j]){
//            i++;
//        }
//        else if(ac[i] > ap[j]){
//            j++;
//        }
//    }
//
//    while(i < ac.size()){
//        if(ac[i]-x <= ap[j-1] && ap[j-1] <= ac[i]+x){
//            count++;
//        }
//        i++;
//    }
//    
//    while(j < ap.size()){
//        if(ac[i-1]-x <= ap[j] && ap[j] <= ac[i-1]+x){
//            count++;
//        }
//        j++;
//    }
//    
//    cout << count << endl;
//    
//    return 0;
//}



//#include <iostream>
//#include <bits/stdc++.h>
//using namespace std;
//#define fo(i,n)   for(i=0;i<(n);++i)
//#define repA(i,j,n)   for(i=(j);i<=(n);++i)
//#define repD(i,j,n)   for(i=(j);i>=(n);--i)
//#define all(x) begin(x), end(x)
//#define sz(x) ((long long int)(x).size())
//#define eb emplace_back
//#define X first
//#define Y second
//#define yes cout<<"Yes"<<endl;
//#define no cout<<"No"<<endl;
//
//using ll = long long int;
//using vec = vector<ll>;
//using pr = pair<ll,ll>;
//
//bool ck[10001][10001];
//int n,m,x1,y1,x2,y2;
//int xx[0,0,1,-1];
//int yy[1,-1,0,0];
//int sum=n*m;
//
//void move(int x,int y){
//	if(ck[x][y]==true){
//		return;
//	}
//	
//	if(x==x2 && y==y2 && count!=sum){
//		
//	}
//	
//	ck[x][y]=true;
//	
//	for(int i=0; i<4; i++){
//		int j=xx[i];
//		int k=yy[i];
//		
//		if( !ck[j][k] ){
//			if(x+j < n && y+k< m && -1 < y+k && -1 << x+j)move(x+j, y+k);
//		}
//	}
//}
//
//void solve(){
//	
//	scanf("%d %d %d %d %d %d", &n, &m, &x1, &y1, &x2, &y2);
//	move(x1,y1);
//}	
//
//int main(){
//	
//	int t;
//	scanf("%d",&t);
//	
//	while(t--){
//		solve();
//	}
//
//}
