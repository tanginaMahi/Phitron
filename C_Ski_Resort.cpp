#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
    int n, k, q;
    cin >> n >> k >> q;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    long long total_plan = 0; 
    long long current_len = 0;
    
    for (int i = 0; i < n; i++) {
        if (a[i] <= q) {
            current_len++;
            if (current_len >= k) {
                total_plan += (current_len - k + 1);
            }
        } else {
            current_len = 0;
        }
    }
    cout << total_plan << "\n";
}
    return 0;
}
