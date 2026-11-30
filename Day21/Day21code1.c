#include <stdio.h>
#include <math.h>

int main() {
    long n;
    scanf("%ld", &n);
    if(n < 10) {
        printf("%ld\n", n);
        return 0;
    }
    long last = n % 10;
    long digits = 0;
    long temp = n;
    while(temp) {
        digits++;
        temp /= 10;
    }
    long first = n / (long)pow(10, digits-1);
    long middle = (n % (long)pow(10, digits-1)) / 10;
    long swapped = last * (long)pow(10, digits-1) + middle * 10 + first;
    printf("%ld\n", swapped);
    return 0;
}
