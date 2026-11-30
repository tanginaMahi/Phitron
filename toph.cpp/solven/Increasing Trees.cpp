#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<long long> H(n), h(n);

    for (int i = 0; i < n; i++)
        cin >> H[i];

    h[n - 1] = H[n - 1];

    for (int i = n - 2; i >= 0; i--) {
        h[i] = min(H[i], h[i + 1] - 1);

        if (h[i] < 0) {
            cout << -1 << endl;
            return 0;
        }
    }

    long long cost = 0;

    for (int i = 0; i < n; i++)
        cost += H[i] - h[i];

    cout << cost << endl;
  
return 0;
}