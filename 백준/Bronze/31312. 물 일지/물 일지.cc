#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll N, x, y, mn=55, mx=-1;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> x >> y;
    for (ll i=0;i<N-1;i++){
        ll a;
        cin >> a;
        mn=min(mn,a);
        mx=max(mx,a);
    }
    if (mn!=x && mx!=y)
        cout << "-1";
    else if (mn!=x)
        cout << x;
    else if (mx!=y)
        cout << y;
    else{
        for (ll i=x;i<=y;i++)
            cout << i << "\n";
    }
    return 0;
}