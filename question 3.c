#include <stdio.h>
int main() {
    int pass[10], fail[10], mark, j = 0, countp = 0, countf = 0, sumf = 0, sump = 0;
    float avgp = 0, avgf = 0;

    printf("please enter your marks \n");
    for(int i = 0; i < 10; i++) {
        printf("Enter marks of student %d: \n", i+1);
        scanf("%d", &mark);

        if(mark == -1) {
            break;
        }

        if(mark > 4 && mark < 11) {
            pass[countp++] = mark;
        }
        else if(mark > -1 && mark < 5) {
            fail[countf++] = mark;
        }
        else {
            printf("invalid value! Please reenter \n");
            i--;
            j--;
        }
    }

    for(int i = 0; i < countp; i++) {
        sump += pass[i];
    }
    for(int i = 0; i < countf; i++) {
        sumf += fail[i];
    }
    if(countp > 0) {
        avgp = (float)sump / countp;
    }
    if(countf > 0) {
        avgf = (float)sumf / countf;
    }

    printf("The number of passing students are %d \n The average of passing students in the class is %0.2f", countp, avgp);
    printf("The number of failing students are %d \n The average of failing students in the class is %0.2f", countf, avgf);

    return 0;
}
