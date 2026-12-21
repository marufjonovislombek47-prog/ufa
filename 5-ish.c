#include <stdio.h>

int main() {
    int arr[2][3];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    for (int i = 0; i < 2; i++) {
        int prod = 1;
        for (int j = 0; j < 3; j++) {
            prod *= arr[i][j];
        }
        printf("%d-qator ko'paytmasi: %d\n", i + 1, prod);
    }

    return 0;
}
