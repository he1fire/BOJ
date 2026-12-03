#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll N, arr[1000005];
vector<ll> v, gms;
queue<ll> q;
void f(ll x) {
    for (ll i=1;i<=2;i++){
        ll dx=x*10+i*3+1;
        if (dx<=N) {
            gms.push_back(dx);
            f(dx);
        }
    }
}
void BFS(){
    fill(&arr[0], &arr[N+1], -1);
    q.push(0);
    arr[0]=0;
    while (!q.empty() && arr[N]==-1){
        ll x=q.front();
        q.pop();
        for (auto dx:gms){
            if (x+dx>N || arr[x+dx]!=-1)
                continue;
            arr[x+dx]=x;
            q.push(x+dx);
        }
    }
    if (arr[N]==-1){
        cout << "-1";
        return;
    }
    ll now=N;
    while (now){
        v.push_back(now-arr[now]);
        now=arr[now];
    }
    sort(v.begin(),v.end());
    for (auto x:v)
        cout << x << " ";
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    f(0);
    sort(gms.begin(),gms.end());
    BFS();
    return 0;
}