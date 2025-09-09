#include <stdio.h>

int main() {
    int num=-9;

    if(num > 0)
        printf("%d is Positive\n", num);
    else if(num < 0)
        printf("%d is Negative\n", num);
    else
        printf("Number is Zero\n");

    return 0;
}
