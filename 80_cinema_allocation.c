/*A cinema represents its seats by a two-dimensional array, with 0 for vacant and 1 for occupied. 
Several groups request adjacent seats in the same row. For each request, find a continuous block of vacant seats that can accommodate the entire group. 
Choose the smallest such block (best fit); if several blocks tie, choose the earliest row and then the leftmost starting seat. 
Reserve exactly the requested number of seats from the start of the selected block. Reject a request if no suitable block exists. 
Finally display the updated seating chart. 
Constraints and requirements 
•  1 <= R, C <= 10; 1 <= Q <= 20. Chart entries are 0 or 1; requested group size is between 1 and C.
•  Every request is processed on the chart updated by previous successful reservations.
•  A group must occupy consecutive seats within one row; partially booking a group is not allowed.
•  Use basic 2D arrays, loops, and conditional statements only*/
#include <stdio.h>

int main() {
    int R, C;
    scanf("%d %d", &R, &C);

    int cinema[10][10]; // Max size is 10x10 per constraints

    // 1. Read the initial seating chart
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            scanf("%d", &cinema[i][j]);
        }
    }

    int Q;
    scanf("%d", &Q); // Number of group requests

    // 2. Process each request one by one
    for (int q = 0; q < Q; q++) {
        int K;
        scanf("%d", &K); // Requested group size

        int best_len = C + 1; // Larger than any possible block in a row
        int best_row = -1;
        int best_start = -1;

        // Phase A: Search the entire chart for the smallest suitable gap
        for (int i = 0; i < R; i++) {
            int j = 0;
            while (j < C) {
                if (cinema[i][j] == 0) {
                    int start = j;
                    int len = 0;

                    // Measure the full continuous block of 0s
                    while (j < C && cinema[i][j] == 0) {
                        len++;
                        j++;
                    }

                    // Check if group fits AND if this gap is strictly smaller
                    if (len >= K && len < best_len) {
                        best_len = len;
                        best_row = i;
                        best_start = start;
                    }
                } else {
                    j++;
                }
            }
        }

        // Phase B: Book the seats if a valid block was found
        if (best_row != -1) {
            for (int offset = 0; offset < K; offset++) {
                cinema[best_row][best_start + offset] = 1;
            }
        }
        // If best_row == -1, the request is rejected (nothing changes)
    }

    // 3. Display the final updated seating chart
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            printf("%d", cinema[i][j]);
            if (j < C - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
