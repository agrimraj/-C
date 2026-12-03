/*A university portal must classify a proposed password as Strong or Weak.
Read a password into a character array and inspect it with a character pointer.
A password is Strong only if it has at least 8 characters and contains at least one uppercase English letter, lowercase English letter, digit, and special character from ! @ # $ %. Print its length and strength.
Constraints and requirements 
● The password contains no spaces and has at most 49 characters. 
● Traverse the string using a character pointer. Do not use strlen() or indexed character traversal. 
● Any character outside the five listed special symbols does not satisfy the special-character requirement. */
#include <stdio.h>

int main() {
    char pwd[50];
    char *ptr = pwd;

    int len = 0;
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;

    printf("Enter password: ");
    scanf("%49s", pwd);

    while (*ptr != '\0') {
        len++;

        if (*ptr >= 'A' && *ptr <= 'Z') {
            hasUpper = 1;
        } else if (*ptr >= 'a' && *ptr <= 'z') {
            hasLower = 1;
        } else if (*ptr >= '0' && *ptr <= '9') {
            hasDigit = 1;
        } else if (*ptr == '!' || *ptr == '@' || *ptr == '#' || *ptr == '$' || *ptr == '%') {
            hasSpecial = 1;
        }

        ptr++;
    }

    printf("Length: %d\n", len);

    if (len >= 8 && hasUpper && hasLower && hasDigit && hasSpecial) {
        printf("Strength: Strong\n");
    } else {
        printf("Strength: Weak\n");
    }

    return 0;
}
