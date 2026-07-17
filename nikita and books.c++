#include <bits/stdc++.h>
using namespace std;
 
void solve(){
    int m;
    cin >> m;
    vector<int> arr(m+1);
    
    for(int i = 1; i <= m; i++) cin >> arr[i];
 
    long long bal = 0;
    bool ok = true;
 
    for(int i = 1; i <= m; i++){
        if(arr[i] >= i){
            bal += (arr[i] - i);
        } else {
            int need = i - arr[i];
            if(bal >= need){
                bal -= need;
            } else {
                ok = false;
                break;
            }
        }
    }
 
    cout << (ok ? "YES" : "NO") << endl;
}
 
int main() {
    int t;
    cin >> t;
    while(t--) solve();
}
