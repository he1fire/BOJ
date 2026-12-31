#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll ans, chk;
string S;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> S;
    if (S.size()==1);
    else{
        chk=S[1]-S[0];
        for (ll i=1;i<S.size();i++){
            if (S[i]-S[i-1]!=chk)
                ans=1;
        }
    }
    cout << (ans ? "흥칫뿡!! <(￣ ﹌ ￣)>" : "◝(⑅•ᴗ•⑅)◜..°♡ 뀌요미!!");
    return 0;
}