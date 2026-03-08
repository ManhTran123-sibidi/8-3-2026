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
struct tree{
    ll a,p;
};
const ll maxn = 1e6;
tree a[maxn+10];
bool cmp(tree x,tree y) {
    return x.p<y.p;
}
tree d[maxn+10];
int main() {
    faster();
    ll n,m;cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>d[i].a;
    for(int i=1;i<=n;i++) cin>>d[i].p;
    stable_sort(d+1,d+n+1,cmp);
    int dem=0;
    for(int i=1;i<=n;i++){
        if(m>=d[i].a) {
            m-=d[i].a;
            dem++;
        } else {
            break;
        }
    }
    cout<<dem;
}
