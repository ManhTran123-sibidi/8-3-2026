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
    string s,s1;
    cin>>s>>s1;
    int d=0;
    if(s==s1) cout<<2000;
    for(int i=0;i<s.size();i++) {
        if(s[i]!=s1[i]) d++;
    }
    if(d==1){
        if(s[0]!=s1[0]){
            cout<<50;
        } else{
            cout<<6;
        }
    } else{
    cout<<0;
    }
    return 0;
}
