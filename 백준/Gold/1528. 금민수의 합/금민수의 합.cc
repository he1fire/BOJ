#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll N, arr[1000005];
vector<ll> v, gms;
queue<ll> q;
void f(ll x) {
    if (x*10+4<=N) {
        gms.push_back(x*10+4);
        f(x*10+4);
    }
    if (x*10+7<=N) {
        gms.push_back(x*10+7);
        f(x*10+7);
    }
}
void BFS(){
    f(0);
    sort(gms.begin(),gms.end());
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
    BFS();
    return 0;
}