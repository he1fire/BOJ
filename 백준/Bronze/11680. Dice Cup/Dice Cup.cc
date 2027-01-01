#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll N, M, mx, arr[55];
int main(){
    ios::sync_with_stdio(0);
    cin >> N >> M;
    for (ll i=1;i<=N;i++){
        for (ll j=1;j<=M;j++)
            arr[i+j]++;
    }
    for (ll i=1;i<=N+M;i++)
        mx=max(mx,arr[i]);
    for (ll i=1;i<=N+M;i++){
        if (arr[i]==mx)
            cout << i << "\n";
    }
    return 0;
}