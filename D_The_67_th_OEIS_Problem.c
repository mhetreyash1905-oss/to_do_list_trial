#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        long long fact = 1;
        for (int i = 1; i <= n; i++) {
            if (i > 1) printf(" ");
            printf("%lld", fact);
            if (i + 1 <= 20) fact *= (i + 1);
        }
        printf("\n");
    }
    return 0;
}