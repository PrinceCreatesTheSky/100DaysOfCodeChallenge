#include <stdio.h>

int main() {
    int n;
    float sum = 0.0;
    scanf("%d", &n);
    // Series: 1 + 3/4 + 5/6 + 7/8 + ... up to n terms
    for(int i = 1; i <= n; i++) {
        if(i == 1)
            sum += 1.0;
        else
            sum += (2.0 * i - 1) / (2.0 * i);
    }
    printf("Approximate sum: %.1f\n", sum);
    return 0;
}
