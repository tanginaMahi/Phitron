#include <bits/stdc++.h>
using namespace std;

int main()
{
    int T, P;
    cin >> T >> P;

    int change = P - T;

    int coins[] = {32, 16, 8, 4, 2, 1};

    bool found = false;

    for(int i = 0; i < 6; i++)
    {
        if(change >= coins[i])
        {
            change -= coins[i];

            if(coins[i] == 2)
                found = true;
        }
    }

    if(found)
        cout << "Yes";
    else
        cout << "No";
cout<<endl;
    return 0;
}