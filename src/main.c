#include <stdio.h>

int count_pairs(int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size - 1; i++) {
        if ((arr[i] + arr[i + 1]) % 2 != 0) {
            count++;
        }
    }
    return count;
}

int main() {
    int n;

    printf("Введіть кількість елементів масиву: ");
    scanf("%d", &n);

    int arr[n];
    printf("Введіть %d елементів: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int result = count_pairs(arr, n);
    printf("Кількість пар чисел, сума яких непарна: %d\n", result);

    return 0;
}
