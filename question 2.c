#include <stdio.h>
int main() {
    int num[10], diff = 0, greatest = 0, lowest = 0;

    for(int i = 0; i < 10; i++) {
        printf("plz enter a number ");
        scanf("%d", &num[i]);
    }

    greatest = num[0];
    lowest = num[0];
    for(int i = 0; i < 10; i++) {
        if(num[i] > greatest) {
            greatest = num[i];
        }
        if(num[i] < lowest) {
            lowest = num[i];
        }
    }
    diff = greatest - lowest;

    printf("The greatest value is %d \n", greatest);
    printf("The lowest value is %d \n", lowest);
    printf("The difference between them is %d", diff);
    return 0;
}
