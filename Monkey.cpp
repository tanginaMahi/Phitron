#include<bits/stdc++.h>
using namespace std;

int main()
{
    char arr[100005]; 
    char ch;
    int count = 0; 
    while (cin.get(ch)) {
        
        if (ch == '\n') {
            sort(arr, arr + count);

            for (int i = 0; i < count; i++) {
                cout << arr[i];
            }
            cout << "\n";
            
            count = 0; 
        }
    
        else if (ch >= 'a' && ch <= 'z') {
            arr[count] = ch; 
            count++;   
        }
    }
    if (count > 0) {
        sort(arr, arr + count);
        for (int i = 0; i < count; i++) {
            cout << arr[i];
        }
        cout << "\n";
    }

    return 0;
}
