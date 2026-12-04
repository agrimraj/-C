/*A customer-support team receives messages containing letters, spaces, digits, and punctuation. 
Flag a message as HIGH priority if it contains the complete word "urgent", regardless of uppercase/lowercase letters. 
Here a word is a continuous sequence of English letters (A-Z or a-z), so "urgently" must not match. 
Otherwise, mark the message NORMAL.
Constraints and requirements 
•  Message length is at most 199 characters. Read the entire line, including spaces. Do not use strlen(), strcmp(), strstr(), tolower(), or any predefined string-processing function. */
#include <stdio.h>

void toLowerCase(char word[]) {
    int i = 0;
    while (word[i] != '\0') {
        if (word[i] >= 'A' && word[i] <= 'Z') {
            word[i] += 32;
        }
        i++;
    }
}

int isLetter(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

int main() {
    char message[200];
    if (fgets(message, 200, stdin) == NULL) {
        return 0;
    }

    int i = 0;
    while (message[i] != '\0') {
        if (message[i] == '\n') {
            message[i] = '\0';
            break;
        }
        i++;
    }

    toLowerCase(message);

    int found = 0;
    for (int k = 0; message[k] != '\0'; k++) {
        if (k == 0 || !isLetter(message[k - 1])) {
            if (message[k] == 'u' && message[k + 1] == 'r' &&
                message[k + 2] == 'g' && message[k + 3] == 'e' &&
                message[k + 4] == 'n' && message[k + 5] == 't' &&
                !isLetter(message[k + 6])) {
                found = 1;
                break;
            }
        }
    }

    if (found) {
        printf("HIGH\n");
    } else {
        printf("NORMAL\n");
    }

    return 0;
}
