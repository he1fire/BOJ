#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll N, M, ans;
vector<ll> v1, v2;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (ll i=0;i<N;i++){
        v1.emplace_back();
        cin >> v1.back();
    }
    for (ll i=0;i<M;i++){
        v2.emplace_back();
        cin >> v2.back();
    }
    sort(v1.begin(),v1.end(),greater<ll>());
    sort(v2.begin(),v2.end());
    for (ll i=0;i<min(v1.size(),v2.size());i++){
        if (v1[i]-v2[i]>0)
            ans+=v1[i]-v2[i];
    }
    cout << ans;
    return 0;
}