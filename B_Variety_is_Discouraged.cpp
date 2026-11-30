#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        map<int, int> cnt;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            cnt[a[i]]++;
        }
        int max_len = 0;
        int start_ans = -1, end_ans = -1;
        int current_start = -1;
        for (int i = 0; i < n; i++)
        {
            if (cnt[a[i]] == 1)
            {
                if (current_start == -1)
                {
                    current_start = i;
                }
                int current_len = i - current_start + 1;
                if (current_len > max_len)
                {
                    max_len = current_len;
                    start_ans = current_start + 1;
                    end_ans = i + 1;
                }
            }
            else
            {
                current_start = -1;
            }
        }
        if (max_len == 0)
        {
            cout << 0 << "\n";
        }
        else
        {
            cout << start_ans << " " << end_ans << "\n";
        }
    }

    return 0;
}
