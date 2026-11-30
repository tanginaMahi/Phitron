#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--)
     {
    int n, k;
    cin >> n >> k;
    map<int, int> f_pos;
    map<int, int> l_pos;
    for (int i = 1; i <= n; ++i) {
        int station;
        cin >> station;
        if (f_pos.count(station) == 0) {
            f_pos[station] = i;
        }
        l_pos[station] = i;
    }
    while (k--) {
        int u, v;
        cin >> u >> v;
        if (f_pos.count(u) == 0 || l_pos.count(v) == 0) {
            cout << "NO\n";
        }
        else if (f_pos[u] <= l_pos[v]) {
            cout << "YES\n";
        } 
        else {
            cout << "NO\n";
        }
    }
}
    return 0;
}
