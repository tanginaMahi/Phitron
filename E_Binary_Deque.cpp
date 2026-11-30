#include <bits/stdc++.h>
#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        int n, s;
        cin >> n >> s;
        vector<int> a(n);
        int total_sum = 0;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            total_sum += a[i];
        }
        if (total_sum < s) {
            cout << -1 << "\n";
            continue; 
        }
        if (total_sum == s) {
            cout << 0 << "\n";
            continue;
        }
        int max_len = 0;
        int current_sum = 0;
        int l = 0;
        for (int r = 0; r < n; r++) {
            current_sum += a[r];
            while (current_sum > s) {
                current_sum -= a[l];
                l++;
            }
            if (current_sum == s) {
                max_len = max(max_len, r - l + 1);
            }
        }
        cout << n - max_len << "\n";
    }
    
    return 0;
}
