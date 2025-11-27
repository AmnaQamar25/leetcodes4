#include <stdio.h>

int climbStairs(int n){
    if (n <= 2) return n;
    int a=1,b=2,c,i; 
    for (i=3;i<=n;i++){
        c = a + b;
        a = b;  
        b = c;
    }
    return b;
}

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("Number of ways: %d\n", climbStairs(n));
    return 0;
}

