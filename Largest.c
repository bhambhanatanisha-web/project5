#include <stdio.h>

int main() {
    int a[10][10], r, c, i, j;
    int max;

    printf("Enter the array's row size: ");
    scanf("%d", &r);

    printf("Enter the array's column size: ");
    scanf("%d", &c);

    printf("Enter array elements:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    max = a[0][0];

    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            if (a[i][j] > max) {
                max = a[i][j];
            }
        }
    }

    printf("The largest element is: %d", max);

  
}