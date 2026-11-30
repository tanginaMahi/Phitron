#include<bits/stdc++.h>
using namespace std;
int a[200005];
void check_str(int n) {
    string s;
    cin >> s;
    if (s.length() != n) {
        cout << "NO\n";
        return;
    }
    int pos_of_char[26];
    int pos_of_num[200005];
    for (int i = 0; i < 26; ++i)
     pos_of_char[i] = -1;
    for (int i = 0; i < n; ++i)
     pos_of_num[i] = -1;
    for (int i = 0; i < n; ++i) {
        if (pos_of_num[i] == -1) { 
            pos_of_num[i] = i;  
            for (int j = i + 1; j < n; ++j) {
                if (a[j] == a[i]) {
                    pos_of_num[j] = i;
                }
            }
        }
    }
    for (int i = 0; i < n; ++i) {
        int char_idx = s[i] - 'a';
        int num_id = pos_of_num[i];
        if (pos_of_char[char_idx] == -1) {
            pos_of_char[char_idx] = num_id; 
        }
        if (pos_of_char[char_idx] != num_id) {
            cout << "NO\n";
            return;
        }
    }
    cout << "YES\n";
}

void solve() {
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    int m;
    cin >> m;
    while (m--) {
        check_str(n);
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
