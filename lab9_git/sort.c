#include <stdio.h>
void bubble_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;

        for (int j = 0; j < n - 1 - i; j++) { //в цикле сравнение - если левое число больше правого - меняем местами
            if (arr[j] > arr[j + 1]) {
                int tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
                swapped = true;
            }
        }

        if (!swapped) { // Обменов не было — массив уже отсортирован
            break;
        }
    }
}
int main() {
    int a[] = {4, 2};
    bubble_sort(a, 2);
    return 0;
}
