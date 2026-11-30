#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    
    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    
    int left = 0;
    int right = n - 1;
    
    while (left <= right) {
        if (left == right) {
            printf("%d ", a[left]);
            break; 
        }
        printf("%d ", a[left]);
        left++;
        printf("%d ", a[right]);
        right--;
    }
    
    printf("\n");
    return 0;
}
