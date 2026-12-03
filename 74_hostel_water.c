/*A hostel records its daily water use in litres.
Write a C program that accepts N daily readings and a threshold T. 
Process the readings using pointer arithmetic, then report the maximum consumption and its first day, minimum consumption and its first day, average consumption, and number of days where consumption is strictly greater than T. 
Constraints and requirements 
● 1 <= N <= 30; daily readings and threshold are non-negative integers. 
● Days are numbered starting from 1. For a tie in maximum/minimum readings, select the earliest day.
● Access readings during processing through a pointer; do not use array indexing in the processing loops. */
#include<stdio.h>
int main(){
    int day,thres;
    printf("Enter number of days: ");
    scanf("%d",&day);
    printf("Enter threshold: ");
    scanf("%d",&thres);
    int water[day];
    for(int i=0;i<day;i++){
        scanf("%d",&water[i]);
    }
    int *ptr=water;
    int max=water[0];
    int day_max,day_min;
    int min=water[0];
    int sum=0;
    int count=0;
    for(int i=0;i<day;i++){
        if(max<*(ptr+i)) {
            max=*(ptr+i);
            day_max=i+1;
        }
        if(min>*(ptr+i)){
            min=*(ptr+i);
            day_min=i+1;
        }
        sum+=*(ptr+i);
        if(*(ptr+i)>thres) count++;
    }
    int average=sum/day;
    printf("Max usage: %d (Day %d)\n",max,day_max);
    printf("Minimum usage: %d (Day %d)\n",min,day_min);
    printf("Average use: %d\n",average);
    printf("No. of days above threshold: %d",count);
    return 0;

}
