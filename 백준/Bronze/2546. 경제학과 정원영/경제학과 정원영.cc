#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll T, N, M;
vector<ll> v;
int main(){
    ios::sync_with_stdio(0);
    cin >> T;
    while (T--){
        cin >> N >> M;
        v.clear();
        ll x=0, y=0, ans=0;
        for (ll i=0;i<N;i++){
            v.emplace_back();
            cin >> v.back();
            x+=v.back();
        }
        for (ll i=0;i<M;i++){
            ll a;
            cin >> a;
            y+=a;
        }
        for (ll i=0;i<N;i++){
            if (v[i]*N<x && v[i]*M>y)
                ans++;
        }
        cout << ans << "\n";
    }
    return 0;
}