#include <stdio.h>
int main() {
    char str[50];
    printf("plz enter a sentence: ");
    scanf("%[^\n]", str);

    for(int i = 0; str[i] != '\0'; i++) {
        if(str[i] >= 65 && str[i] <= 90) {
            str[i] = str[i] + 32;
        }
        else if(str[i] >= 97 && str[i] <= 122) {
            str[i] = str[i] - 32;
        }
    }
    for(int i = 0; str[i] != '\0'; i++) {
        printf("%c", str[i]);
    }
    return 0;
}
