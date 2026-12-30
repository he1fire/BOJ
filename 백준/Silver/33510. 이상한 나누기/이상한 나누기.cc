#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll N, ans, chk;
string S;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> S;
    for (ll i=S.size()-1;i>0;i--){
        if (chk){
            if (S[i]=='0'){
                chk--;
                S[i]='1';
            }
            else
                continue;
        }
        if (S[i]=='1'){
            ans++;
            chk++;
        }
    }
    cout << ans;
    return 0;
}