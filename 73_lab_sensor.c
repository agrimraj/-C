/*A laboratory temperature sensor has a known calibration offset.
Write a C program that reads the measured temperature, offset, and alert threshold. 
Implement void calibrate(float *reading, float correction) to update the original temperature through its address. 
Print the corrected reading and an alert if it is strictly greater than the threshold.
Constraints and requirements
 ● All values are real numbers; offsets may be positive, negative, or zero.
 ● Print temperatures to two decimal places. 
 ● The alert decision must use the corrected reading, not the raw reading. */
#include <stdio.h>

void calibrate(float *reading, float correction) {
    *reading += correction;
}

int main() {
    float read, off, thres;

    printf("Enter reading temperature: ");
    scanf("%f", &read);
    printf("Enter offset: ");
    scanf("%f", &off);
    printf("Enter threshold: ");
    scanf("%f", &thres);

    calibrate(&read, off);

    printf("Corrected temperature: %.2f\n", read);
    if (read > thres) {
        printf("ALERT=YES\n");
    } else {
        printf("ALERT=NO\n");
    }

    return 0;
}
