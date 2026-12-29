#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll N, M;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (ll i=1;i<=N;i++){
        cin >> M;
        cout << "Case " << i << ": " << M-1;
        for (ll j=M;j>=0;j--){
            ll a;
            cin >> a;
            if (j)
                cout << " " << a*j;
        }
        cout << "\n";
    }
    return 0;
}