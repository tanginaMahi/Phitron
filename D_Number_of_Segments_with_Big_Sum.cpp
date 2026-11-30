
#include<bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    long long s;
    cin >> n >> s;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    long long current_sum = 0;
    long long count = 0;
    int r = 0;

    for (int l = 0; l < n; l++) {
        while (r < n && current_sum < s) {
            current_sum += a[r];
            r++;
        }
        if (current_sum >= s) {
            count += (n - r + 1);
        }
        current_sum -= a[l];
    }
    cout << count << "\n";
    return 0;
}