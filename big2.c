#include <stdio.h>

biggest2() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (a > b) {
        printf("Biggest number is: %d\n", a);
    } else if (b > a) {
        printf("Biggest number is: %d\n", b);
    } else {
        printf("Both numbers are equal.\n");
    }

    //return 0;
}
