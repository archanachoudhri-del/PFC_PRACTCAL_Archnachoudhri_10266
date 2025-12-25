#include <stdio.h>

int main() {
//     ARCHANA CHOUDHARI
//     ERP-10266
//     Enter starting number (A): 3
// Enter ending number (B): 8
// Numbers from 3 to 8:
// 3
// 4
// 5
// 6
// 7
// 8
    int a, b, i;

    printf("Enter starting number (A): ");
    scanf("%d", &a);

    printf("Enter ending number (B): ");
    scanf("%d", &b);

    printf("Numbers from %d to %d:\n", a, b);
    for (i = a; i <= b; i++) {
        printf("%d\n", i);
    }
    return 0;
}