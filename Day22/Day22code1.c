#include <stdio.h>

int factorial(int x) {
    int f=1;
    for(int i=1; i<=x; i++) f*=i;
    return f;
}

int main() {
    int n, original, sum=0;
    scanf("%d", &n);
    original = n;
    while(n > 0) {
        sum += factorial(n % 10);
        n /= 10;
    }
    if(sum == original)
        printf("Strong number\n");
    else
        printf("Not strong number\n");
    return 0;
}
