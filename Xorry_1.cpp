#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int x;
        cin >> x;
        int a = 0, b = 0;
        for(int i = 30; i >= 0; i--)
        {
            if((x >> i) & 1)
            {
                if(b == 0)
                    b = (1 << i);
                else
                    a += (1 << i);
            }
        }
        cout << a << " " << b << '\n';
    }
    return 0;
}