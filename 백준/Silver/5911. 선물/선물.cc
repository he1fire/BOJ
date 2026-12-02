#include <bits/stdc++.h>
#define ll long long
using namespace std;
struct xy{
    ll x, y;
    bool operator<(const xy& tmp) const {
        if (x!=tmp.x)
            return x<tmp.x;
        return y>tmp.y;
    }
};
ll N, M, ans, mx;
vector<xy> v;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (ll i=0;i<N;i++){
        ll a, b;
        cin >> a >> b;
        v.push_back({a+b,a-a/2});
    }
    sort(v.begin(),v.end());
    for (ll i=0;i<N;i++){
        if (M>=v[i].x){
            M-=v[i].x;
            mx=max(mx,v[i].y);
            ans++;
        }
        else if (M+mx>=v[i].x || M>=v[i].x-v[i].y){
            ans++;
            break;
        }
    }
    cout << ans;
    return 0;
}