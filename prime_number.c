
#include <stdio.h>

int main() {
    int num, i = 2, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num <= 1) {
        printf("%d is not a Prime Number.", num);
    }
    else {
        while (i <= num / 2) {
            if (num % i == 0) {
                count++;
                break;
            }
            i++;
        }

        if (count == 0) {
            printf("%d is a Prime Number.", num);
        }
        else {
            printf("%d is not a Prime Number.", num);
        }
    }

    return 0;
}