#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], temp[100];
    int choice, result, i, j;

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';

    do {
        printf("\n===== STRING FUNCTIONS MENU =====\n");
        printf("1. Find length (strlen)\n");
        printf("2. Concatenate strings (strcat)\n");
        printf("3. Copy string (strcpy)\n");
        printf("4. Compare strings (strcmp)\n");
        printf("5. Reverse string (strrev)\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length of first string: %lu\n",
                       (unsigned long)strlen(str1));
                break;

            case 2:
                strcpy(temp, str1);
                strcat(temp, str2);
                printf("Concatenated string: %s\n", temp);
                break;

            case 3:
                strcpy(temp, str1);
                printf("Copied string: %s\n", temp);
                break;

            case 4:
                result = strcmp(str1, str2);

                if (result == 0)
                    printf("Both strings are equal.\n");
                else if (result < 0)
                    printf("First string is smaller.\n");
                else
                    printf("First string is greater.\n");
                break;

            case 5:
                strcpy(temp, str1);
                i = 0;
                j = strlen(temp) - 1;

                while (i < j) {
                    char ch = temp[i];
                    temp[i] = temp[j];
                    temp[j] = ch;
                    i++;
                    j--;
                }

                printf("Reversed string: %s\n", temp);
                break;

            case 6:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 6);

    return 0;
}
