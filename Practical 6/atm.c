#include <stdio.h>
#include <string.h>

int main() {
//     ARCHNA CHOUDHRI
//     ERP-10266
//     === ATM PIN Authentication ===
// Enter your PIN: 1244
// Access denied.
    char stored_pin[] = "1234";   
    char entered_pin[10];         
    printf("=== ATM PIN Authentication ===\n");
    printf("Enter your PIN: ");
    scanf("%s", entered_pin);

    if (strcmp(stored_pin, entered_pin) == 0) {
        printf("Access granted.\n");
    } else {
        printf("Access denied.\n");
    }
    return 0;
}
