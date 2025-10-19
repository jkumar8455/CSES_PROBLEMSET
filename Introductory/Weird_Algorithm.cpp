#include <bits/stdc++.h>
using namespace std;

#define vl vector<long long>
#define ll long long
#define all(v) v.begin(), v.end()
#define nline "\n"
void solve() {
    ll n;
    cin>>n;
    while(n!=1){
        cout<<n<<" ";
        if(n&1){
            n=n*3+1;
        }
        else{
            n>>=1;
        }
    }
    cout<<1;
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    ll tc=1;
    // cin >> tc;
    while (tc--) {
        solve();
        cout<<"\n";
    }
    return 0;
}
