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
    string s;
    cin >> s;
    int count = 0;
    for (int i = 0; i < k; i++) {
        if (s[i] == 'W') {
            count++;
        }
    }
    int min_w = count;
    for (int i = k; i < n; i++) {
        if (s[i - k] == 'W') {
            count--;
        }
        if (s[i] == 'W') {
            count++;
        }
        min_w = min(min_w, count);
    }
    cout << min_w << "\n";
}
    return 0;
}
