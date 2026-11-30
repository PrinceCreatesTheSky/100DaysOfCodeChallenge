#include <stdio.h>

int main() {
    int n, product=1, hasOdd=0;
    scanf("%d", &n);
    while(n > 0) {
        int dig = n % 10;
        if(dig % 2 == 1) {
            product *= dig;
            hasOdd = 1;
        }
        n /= 10;
    }
    if(!hasOdd) product = 1;
    printf("%d\n", product);
    return 0;
}
