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
const ll maxn = 1e6;
ll a[maxn+10],n,k,t;
int main() {
    faster();
    cin>>n>>k>>t;
    for(int i=1;i<=n;i++) cin>>a[i];
    int d=0;
    vl v;
    for(int i=1;i<=n;i++) {
        if(a[i]>k&&a[i]%t==0) {
            v.pb(a[i]);
            d++;
        }
    }
    if(d==0&&v.empty()) {
        cout<<"KHONG"<<"\n"<<d;
    } else {
        for(int i:v) cout<<i<<" ";
        cout<<"\n"<<d;
    }
    return 0;
}
