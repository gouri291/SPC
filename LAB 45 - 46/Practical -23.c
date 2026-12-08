#include <stdio.h>

int main() {
    int arr[100], n;
    int i = 0, j, found = 0;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    while (i < n) {
        scanf("%d", &arr[i]);
        i++;
    }

    printf("Duplicate elements are: ");

    i = 0;

    while (i < n) {
        j = i + 1;

        while (j < n) {
            if (arr[i] == arr[j]) {
                int k = 0, alreadyPrinted = 0;

                while (k < i) {
                    if (arr[k] == arr[i]) {
                        alreadyPrinted = 1;
                        break;
                    }
                    k++;
                }

                if (alreadyPrinted == 0) {
                    printf("%d ", arr[i]);
                    found = 1;
                }

                break;
            }
            j++;
        }
        i++;
    }

    if (found == 0) {
        printf("No duplicates found.");
    }

    return 0;
}
