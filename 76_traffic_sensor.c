/*A traffic-control system receives a speed reading from each of N roadside sensors.
Define int *findMaximum(int *readings, int n) that returns a pointer to the first occurrence of the highest reading. 
If that reading exceeds the maximum allowed value C, replace that one reading with C by dereferencing the returned pointer.
Print the original maximum and sensor number, corrected readings, and updated average. 
Constraints and requirements 
● 1 <= N <= 20; readings and C are non-negative integers.
● Sensors are numbered from 1; on ties, choose the first maximum. 
● If the maximum is at or below C, do not change any reading. */
#include <stdio.h>

int *findMaximum(int *readings, int n) {
    int *maxPtr = readings; 

    for (int i = 1; i < n; i++) {
        
        if (*(readings + i) > *maxPtr) {
            maxPtr = readings + i;
        }
    }
    return maxPtr;
}

int main() {
    int n, c;
    int readings[20];

    printf("Enter number of sensors (N) and maximum allowed speed (C): ");
    scanf("%d %d", &n, &c);

    printf("Enter %d speed readings: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &readings[i]);
    }

    int *maxPtr = findMaximum(readings, n);
    int originalMax = *maxPtr;
    int sensorNumber = (int)(maxPtr - readings) + 1; // Pointer subtraction gives 0-based index

    
    if (*maxPtr > c) {
        *maxPtr = c;
    }

    printf("\nOriginal Maximum: %d (Sensor %d)\n", originalMax, sensorNumber);

    int sum = 0;
    printf("Corrected Readings: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", readings[i]);
        sum += readings[i];
    }

    double average = (double)sum / n;
    printf("\nUpdated Average: %.2f\n", average);

    return 0;
}
