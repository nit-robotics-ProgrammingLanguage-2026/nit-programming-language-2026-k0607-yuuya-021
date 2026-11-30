#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    if (n < 0) {
        printf("NG\n");
        return 0;
    }

    int ans = 0;
    for (int i = 0; i <= 50; i++) {
        int j = n - i;
        if (j >= 0 && j <= 50 && i != j) {
            ans++;
        }
    }

    printf("%d\n", ans);
    return 0;
}
