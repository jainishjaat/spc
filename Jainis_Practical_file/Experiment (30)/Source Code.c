#include <stdio.h>
#include <string.h>
void readLine(char *buf, int size)
{   fgets(buf, size, stdin);
    buf[strcspn(buf, "\n")] = '\0';     }
void reverseString(char *s)             /* manual replacement for strrev() */
{   int i = 0, j = (int)strlen(s) - 1;
    char t;
    while (i < j) {
        t = s[i];  s[i] = s[j];  s[j] = t;
        i++;  j--;   }}
int main(void)
{  char s1[100], s2[100], result[200], line[20];
    int choice;
do {  printf("\n1.strlen  2.strcat  3.strcpy  4.strcmp  5.reverse  0.Exit\n");
        printf("Enter choice: ");
        readLine(line, sizeof line);
        sscanf(line, "%d", &choice);
        switch (choice) {
        case 1:
            printf("Enter string: ");
            readLine(s1, sizeof s1);
            printf("strlen = %zu\n", strlen(s1));
            break;
        case 2:
            printf("Enter first string : ");
            readLine(s1, sizeof s1);
            printf("Enter second string: ");
            readLine(s2, sizeof s2);
            strcpy(result, s1);
            strcat(result, s2);
            printf("strcat result = %s\n", result);
            break;
        case 3:
            printf("Enter string: ");
            readLine(s1, sizeof s1);
            strcpy(s2, s1);
            printf("strcpy copied = %s\n", s2);
            break;
        case 4:
            printf("Enter first string : ");
            readLine(s1, sizeof s1);
            printf("Enter second string: ");
            readLine(s2, sizeof s2);
            if (strcmp(s1, s2) == 0)
                printf("Strings are equal\n");
            else if (strcmp(s1, s2) < 0)
                printf("First string is smaller\n");
            else
                printf("First string is greater\n");
            break;
        case 5:
            printf("Enter string: ");
            readLine(s1, sizeof s1);
            reverseString(s1);
            printf("Reversed = %s\n", s1);
            break;
        case 0:
            printf("Exiting...\n");
            break;
        default:
            printf("Invalid choice\n");
        }
    } while (choice != 0);
    return 0;
}
