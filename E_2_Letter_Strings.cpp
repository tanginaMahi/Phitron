#include<bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin >> n;
    long long first_char[12] = {0};
    long long second_char[12] = {0};
    long long main_string[12][12] = {0};
    long long total_pairs = 0;
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        int c1 = s[0] - 'a';
        int c2 = s[1] - 'a';
        total_pairs += first_char[c1];
        total_pairs += second_char[c2];
        total_pairs -= 2 * main_string[c1][c2];
        first_char[c1]++;
        second_char[c2]++;
        main_string[c1][c2]++;
    }
    cout << total_pairs << "\n";
}
int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
