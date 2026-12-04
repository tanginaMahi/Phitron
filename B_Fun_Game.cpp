
#include <bits/stdc++.h>
using namespace std;
int main() {
    int q;
    cin >> q;
    while (q--) {
        int n;
        cin >> n;
        string s, t;
        cin >> s >> t;
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '0' && count == 0) {
                if (t[i] == '1') {
                    count = 1;
                }
            }
            else {
                break;
            }
        }
        if (count == 1)
            cout << "NO\n";
        else
            cout << "YES\n";
    }

    return 0;
}
