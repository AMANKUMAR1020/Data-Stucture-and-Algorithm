#include<bits/stdc++.h>
#include<iostream>
#include<algorithm>
using namespace std;

int main() {
/*
int x = 123;
cout<<0e-5<<endl;   // 0
cout<<0e+5<<endl;   // 0
cout<<5e1<<endl;    // 50
cout<<175e-2<<endl; // 1.75
cout<<x*1e-1<<endl;    // 1000
cout<<1e-3<<endl;   // 0.001
cout<<1E3<<endl;    // 1000
*/

int x = 123;

int mx = max(4,7);
cout<<mx<<endl;   // 0

int mn = min(4,7);
cout<<mn<<endl;   // 0

cout<<sin(x)<<" "<<cos(x)<<" "<<tan(x)<<" "<<asin(x)<<" "<<acos(x)<<" "<<floor(123.56)<<" "<<ceil(123.56)<<" "<<endl;    // 50
cout<<175e-2<<endl; // 1.75
cout<<x*1e-1<<endl;    // 1000
cout<<1e-3<<endl;   // 0.001
cout<<1E3<<endl;    // 1000

/*
    int t;
    std::cin >> t;

    while (t--) {
        int n, k,c1=0,c2=0;
        std::cin >> n >> k;
        unordered_map<int,int> m;

        bool found = false;
        for (int i = 0; i < n; i++) {
            int j;
            std::cin >> j;
            if (j == k) {
                found = true;
            }
            m[j]++;
        }
        int a,b=-1;
        for (it=m.begin(); it!=m.end(); ++it)
     {

         if(it->first == k) a = it->second;
         if(b < it->second)b = it->second;
     }


        if (found) {
                if(b <= a)
            std::cout << "YES" << std::endl;
        else {
            std::cout << "NO" << std::endl;
        }
        } else {
            std::cout << "NO" << std::endl;
        }
    }

    return 0; */
}
/*
#include<bits/stdc++.h>
#include<iostream>
#include<algorithm>
using namespace std;


vector<vector<int> > threeSum(vector<int> &num) {

    vector<vector<int> > res;

    std::sort(num.begin(), num.end());

    for (int i = 0; i < num.size(); i++) {

        int target = -num[i];
        int front = i + 1;
        int back = num.size() - 1;
        while (front < back) {
            int sum = num[front] + num[back];
            if (sum < target)
                front++;
            else if (sum > target)
                back--;
            else {
                vector<int> triplet = {num[i], num[front], num[back]};
                res.push_back(triplet);
                while (front < back && num[front] == triplet[1]) front++;
                while (front < back && num[back] == triplet[2]) back--;
            }
        }
       while (i + 1 < num.size() && num[i + 1] == num[i])
            i++;

    }

    return res;

}

int main() {
    int t;
    std::cin >> t;

    while (t--) {
        int n,count=0,i=6;

        std::cin >>n;
        vector<int> vec;
        while (count != n) {
                int j=i + 1;

                if((j + i) % 3 == 0) vec.clear();
                count++;
        }

        if (found) {
            std::cout << "YES" << std::endl;
        } else {
            std::cout << "NO" << std::endl;
        }
    }

    return 0;
}
*/

/*
#include<bits/stdc++.h>
#include<iostream>
#include<algorithm>
using namespace std;

#define map(a,b) unordered_map<a,b>
#define pair(a,b) pair<a,b>
#define yes cout<< "Yes\n";
#define no cout<< "No\n";
#define vec vector<int>
#define all(a) (a).begin(),(a).end()
#define sz(a) (int)(a.size())
#define mapp map<char,int>
#define sett set<int>
#define nl cout<<"\n";
#define gcd(a, b) __gcd(a, b)
#define lcm(a, b) ((a)*((b)/gcd(a,b)))*/
//typedef long long int ll;

// void init_code()
// {
//     #ifndef ONLINE_JUDGE
//     freopen("input.txt", "r", stdin);
//     freopen("output.txt", "w", stdout);
//     #endif
// }

// // bool bs(int st,int end,int arr[], int target){
// //     while(st <= end){
// //         int mid = st + (end-st)/2;
// //     if(arr[mid] == target) return true;
// //     else if(arr[mid] > target){end = mid-1;}
// //     else st = mid+1;
// //     }
// //     return false;
// // }

// vector<pair<int,int>> v;

// void solve(){
//     int n;
//     cin>>n;

//     int a1,b1,N=n;
//     cin>>a1>>b1;
//     n--;

//     while(n--){
//         int a,b;
//         cin>>a>>b;
//         v.push_back(pair(a,b));
//     }

//     sort(all(v));

//     int count=0;
//     for(int i=count; i<=a1; i++){
//         while(count <= v[i].second)count++;
//     }
// }

// int main() {
//     init_code();
//     int t;
//     cin>>t;
//     while(t--){
//     solve();
//     }

//     return 0;
// }

// /*#include<bits/stdc++.h>
// using namespace std;

// void yeno(bool x){
//     if(x){
//     cout << "Yes" << endl;
//   }
//   else{
//     cout << "No" << endl;
//   }
//   return;
// }
// int main(){
//   string s;
//   cin >> s;
//   int k, b1, b2, r1, r2;
//   b1 = 0;
//   r1 = 0;
//   for(int i = 0; i < 8; i++){
//     if(s[i] == 'K'){
//       k = i + 1;
//     }
//     if(s[i] == 'B' && b1 == 0){
//       b1 = i + 1;
//     }
//     if(s[i] == 'B' && b1 != 0){
//       b2 = i + 1;
//     }
//     if(s[i] == 'R' && r1 == 0){
//       r1 = i + 1;
//     }
//     if(s[i] == 'R' && b1 != 0){
//       r2 = i + 1;
//     }
//   }
//   bool ans = true;
//   if((b1 % 2) == (b2 % 2)){
//     ans = false;
//   }
//   if(k < r1 || r2 < k){
//     ans = false;
//   }
//   yeno(ans);
// }
