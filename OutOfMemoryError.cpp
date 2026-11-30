#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        long long h;
        cin >> n >> m >> h;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        vector<long long> current_val(n, 0);
        vector<int> l(n, -1); 
        int last_cash = -1; 
        for (int j = 0; j < m; j++) {
            int b;
            long long c;
            cin >> b >> c;
            b--;
            if (l[b] <= last_cash) {
                current_val[b] = a[b];
            }
            current_val[b] += c;
            l[b] = j;
            if (current_val[b] > h) {
                last_cash = j;
                current_val[b] = a[b];
            }
        }
        
        for (int i = 0; i < n; i++) {
            if (l[i] > last_cash) {
                cout << current_val[i];
            } else {
                cout << a[i];
            }
            if (i == n - 1) {
                cout << "";
            } else {
                cout << " ";
            }
        }
        cout << "\n";
    }
    return 0;
}
