#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ull unsigned long long
#define ld long double

#define pb push_back
#define pf push_front
#define fi first
#define se second

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

#define faster() ios::sync_with_stdio(false); cin.tie(nullptr);
#define endl '\n'

#define yes cout << "YES\n"
#define no  cout << "NO\n"

#define pii pair<int,int>
#define pll pair<ll,ll>
#define vi vector<int>
#define vl vector<ll>
const int maxn = 1e6;
int main() {
    faster();
    ll x,y,a,b,c,d;
    cin>>x>>y>>a>>b>>c>>d;
    if(x+y==a) cout<<'A';
    else if(x+y==b) cout<<'B';
    else if(x+y==c) cout<< 'C';
    else cout<< 'D';
    return 0;
}
