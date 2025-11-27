#include <stdio.h>

int tribonacci(int n){
    if (n == 0) return 0;
    if (n == 1 || n == 2) return 1;

    int t0=0,t1=1,t2=1,i,next;
    for (i=3;i<=n;i++){
        next=t0+t1+t2;
        t0=t1;
        t1=t2;
        t2=next;
    }
    return t2;
}

int main(){
	
    int n,result;
    printf("Enter n: ");
    scanf("%d", &n);
    if(n<0 || n>37){
        printf("Error: n must be between 0 and 37\n");
        return 1;
    }
    result=tribonacci(n);
    printf("T(%d) = %d\n", n, result);

    return 0;
}

