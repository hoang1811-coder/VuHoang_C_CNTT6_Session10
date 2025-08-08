#include <stdio.h>
int main() {
    int arr[] = {3, 7, 1, 9, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x, found = 0;
    scanf("%d", &x);

    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("%d %d\n", x, i);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong ton tai\n");
    }

    return 0;
}
