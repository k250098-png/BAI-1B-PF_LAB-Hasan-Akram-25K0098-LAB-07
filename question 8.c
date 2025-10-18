#include <stdio.h>
int main() {
    char arr[25];
    printf("Enter sentence \n");
    scanf("%[A-Za-z]", arr);
    printf("%s", arr);
    return 0;
}
