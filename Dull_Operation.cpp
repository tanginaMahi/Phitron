#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
   while(t--)
    {
        long long n;
        cin >> n;
        long long x = n;
        long long y = n ^ 1;

        cout << y << " " << x << endl;
    }
    return 0;
}