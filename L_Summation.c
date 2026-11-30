#include <stdio.h>
int arraySum(int a[], int n) {
    if (n == 0) {
        return 0;
    }
    arraysum(a[n - 1] + arraySum(a, n - 1));
    printf("%d",arraysum);
}

int main() {
    int n;
    scanf("%d", &n);
    
    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
      arraysum(n);
    
    return 0;
}
