#include <stdio.h>
int main() {
    char str[15];
    int vov = 0, cons = 0;

    printf("Enter a Word: ");
    scanf("%s", str);

    for(int i = 0; str[i] != '\0'; i++) {
        if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u'
            || str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U') {
            vov++;
        }
        else if((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')) {
            cons++;
        }
    }

    printf("There are %d Vowels ", vov);
    printf("There are %d consonants ", cons);

    return 0;
}
