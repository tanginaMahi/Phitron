#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> check(k, 0);
        for(int i = 0; i < n; i++)
        {
            string s;
            cin >> s;
            int count = 0;
            int index = -1;
            for(int j = 0; j < k; j++)
            {
                if(s[j] == '1')
                {
                    count++;
                    index = j;
                }
            }

            if(count == 1)
            {
                check[index] = 1;
            }
        }
        int ans = 1;
        for(int i = 0; i < k; i++)
        {
            if(check[i] == 0)
            {
                ans = 0;
                break;
            }
        }
        if(ans == 1)
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }
    return 0;
}