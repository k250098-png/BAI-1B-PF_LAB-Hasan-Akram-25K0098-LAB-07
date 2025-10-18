#include <stdio.h>
int main() {
    int a[10], val, count = 0;
    printf("please enter your values \n");
    for(int i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
    }
    printf("please enter a value you want to check");
    scanf("%d", &val);

    for(int i = 0; i < 10; i++) {
        if(val == a[i]) {
            count++;
        }
    }
    if(count == 0) {
        printf("number not found");
    }
    else {
        printf("the value: %d is repeated %d times", val, count);
    }
    return 0;
}
