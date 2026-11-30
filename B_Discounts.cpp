#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<long long> a(n);
        long long total_cost = 0;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            total_cost += a[i];
        }
        vector<long long> b(k);
        for (int i = 0; i < k; i++) {
            cin >> b[i];
        }
        sort(a.begin(), a.end());
        sort(b.begin(), b.end());
        int idx = n; 
        for (int i = 0; i < k; i++) {
            idx -= b[i];
            if (idx >= 0) {
                total_cost -= a[idx];
            } else {
                break;
            }
        }
        cout << total_cost << "\n";
    }
    return 0;
}
