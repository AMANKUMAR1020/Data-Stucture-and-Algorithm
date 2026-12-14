#include <iostream>
#include <bits/stdc++.h>
using namespace std;
#define fo(i,n)   for(i=0;i<(n);++i)
#define repA(i,j,n)   for(i=(j);i<=(n);++i)
#define repD(i,j,n)   for(i=(j);i>=(n);--i)
#define all(x) begin(x), end(x)
#define sz(x) ((long long int)(x).size())
#define eb emplace_back
#define X first
#define Y second
#define yes cout<<"Yes"<<endl;
#define no cout<<"No"<<endl;

using ll = long long int;
using vec = vector<ll>;
using pr = pair<ll,ll>;



void solve(ll n) {
ll temp = (n*(n+1)/2);
if (temp % 2 == 1) {
	cout << "NO\n";
	return;
}
cout << "YES\n";
ll target = temp/2;
ll sum = 0;
ll i = n;
unordered_set<ll> s;
s.reserve(n);
while (sum < target) {
	s.insert(i);
	sum += i;
	/* cout << "Inserting " << i << " sum = " << sum << endl; */
	i--;
}
if (sum > target) {
	sum -= (i+1);
	assert(sum < target);
	s.erase(s.find(i+1));
	/* cout << "Removing " << i + 1 << " sum = " << sum << endl; */
	s.insert(target - sum);
	/* cout << "Inserting " << target - sum  << " sum = " << sum << endl; */
}
cout << s.size() << "\n";
for (auto element : s) {
	cout << element << " ";
}
cout << "\n";
cout << n - s.size() << "\n";
for (int j = 1; j <= n; j++) {
	if (s.find(j) == s.end()) {
		cout << j << " ";
	}
}
cout << "\n";
}
/*
void solve(){
    ll n,q;
    cin>>n>>q;

    vec a(n);

    for(ll i=1; i<=q;i++){
        a[i-1] = pr{i,0};
    }


    auto getNext=[&](vec x,char c)->vec{
        if(c=='R')
            x.X++;
        if(c=='L')
            x.X--;
        if(c=='U')
            x.Y++;
        if(c=='D')
            x.Y--;
        return x;
    };

    ll hd=0;
    while(q--){
        ll ty;
        cin>>ty;
        if(ty==1){
            char c;
            cin>>c;
            a[(hd+n-1)%n]=getNext(a[hd%n],c);
            hd=(hd+n-1)%n;
            continue;
        }
        ll p;
        cin>>p;
        p=(p-1+hd)%n;
        cout<<a[p].X<<" "<<a[p].Y<<endl;
    }
}

int neighborX[4] = {0, 0, 1, -1};
int neighborY[4] = {1, -1, 0, 0};

int n, m, answer = 0;
int vis[1010][1010];
char grid[1010][1010];
string str,ans;
bool flag=true;

bool isValid (int y, int x) {
  if (y < 0) return false;
  if (x < 0) return false;
  if (y >= n) return false;
  if (x >= m) return false;
  if (grid[y][x] == '#') return false;

  if(grid[y][x] == 'B'){
        if(str.size() <= ans.size() || flag)
        {ans = str;
        flag= false;}
}

  return true;
}

void DFS (int y, int x) {
  vis[y][x] = 1;
  for (int i = 0 ; i < 4 ; i++) {
    int newX = x + neighborX[i];
    int newY = y + neighborY[i];
    if (isValid(newY, newX)) {
      if (!vis[newY][newX]){
        if(i==0)str+="D";
        else if(i==1)str+="U";
        else if(i==2)str+="R";
        else if(i==3)str+="L";

        DFS(newY, newX);
        //str.resize(str.size()-1);
        str.erase(str.end()-1);
      }
    }
  }
}

int main() {
    int ai=-1,aj=-1;
    cin >> n >> m;

    for (int i = 0 ; i < n ; i++) {
      for (int j = 0 ; j < m ; j++) {
        cin >> grid[i][j];
        vis[i][j] = 0;
        if(grid[i][j]=='A'){ai=i; aj=j;}
      }
    }

    DFS(ai, aj);

    if(!flag){
        cout<<"YES\n"<<ans.size()<<"\n"<<ans<<endl;
    }else
    cout <<"NO"<< endl;

    return 0;
}
*/

/*
int main() {
    solve();
    return 0;
}
*/














