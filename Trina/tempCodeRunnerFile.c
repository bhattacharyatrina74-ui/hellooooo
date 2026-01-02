#include <stdio.h>

int main() {
    int a[10][10], r, c, i, j;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of the 2D array:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Second column of the 2D array:\n");
    for(i = 0; i < r; i++) {
        printf("%d\n", a[i][1]);
    }

    return 0;
}