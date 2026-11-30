#include <stdio.h>
void printNumbers(int N) {
    if (N == 0) {
        return;
    }
    if(N==1)
    {
        printf("%d",N);
    }
    else{
        printf("%d ",N);
    }
    printNumbers(N - 1);
}

int main() {
    int N;
     scanf("%d", &N);
    printNumbers(N);
    
    return 0;
}
