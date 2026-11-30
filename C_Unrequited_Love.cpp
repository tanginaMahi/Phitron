#include <iostream>
#include <vector>
#include <map>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    int total_triads = n - 4;
    if (total_triads < 2) {
        cout << 0 << "\n";
        return;
    }
    vector<long long> V(total_triads + 1);
    map<long long, long long> freq;

    for (int x = 1; x <= total_triads; x++) {
        V[x] = a[x] + a[x + 2] + a[x + 4];
        freq[V[x]]++; 
    }
    long long ans = 0;
    for (auto const& [val, count] : freq) {
        ans += (count * (count - 1)) / 2;
    }
    for (int x = 1; x <= total_triads; x++) {
        if (x + 2 <= total_triads && V[x] == V[x + 2]) {
            ans--;
        }
        if (x + 4 <= total_triads && V[x] == V[x + 4]) {
            ans--;
        }
    }

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}