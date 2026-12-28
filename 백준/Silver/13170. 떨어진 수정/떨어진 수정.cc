#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll N, K, P, W;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K >> P >> W;
    cout << (P+W-1)/W;
    return 0;
}