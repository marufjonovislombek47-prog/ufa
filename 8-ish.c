#include <stdio.h>

int main() {
    int arr[2][3];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    printf("1-qator: ");
    for (int j = 0; j < 3; j++) {
        printf("%d ", arr[0][j]);
    }
    printf("\n");

    printf("2-qator: ");
    for (int j = 0; j < 3; j++) {
        printf("%d ", arr[1][j]);
    }
    printf("\n");

    return 0;
}
