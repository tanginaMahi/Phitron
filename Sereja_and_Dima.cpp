#include<bits/stdc++.h>
using namespace std;
int main()
{
  int n;
  cin>>n;
  int arr[n];
  for(int i=0;i<n;i++)
  {
cin>>arr[i];
  }
  int sereja=0,dima=0;
  int left=0,right=n-1;
  for(int i = 0; i < n; i++) {
        if (arr[left] > arr[right]) {
            if (i % 2 == 0) sereja += arr[left];
            else dima += arr[left];
            left++;
        }
        else {
            if (i % 2 == 0) sereja += arr[right];
            else dima += arr[right];
            right--;
        }
    }
    
    cout << sereja << " " << dima << endl;
return 0;
}