#include <stdio.h>

int main() {
    int n, m, i, pos = 0;
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    scanf("%d", &m);
    while (m--) {
        int move;
        scanf("%d", &move);
        pos = (pos + move + n) % n;  // Handle circular movement
    }

    printf("%d\n", a[pos]);
    return 0;
}
