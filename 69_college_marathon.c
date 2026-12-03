/*College Marathon: Consecutive Lap Challenge
During a campus marathon practice, each lap is marked 1 if a runner completes it and 0 if it is missed.
Write a C program that reads N lap records and a streak target K. 
Implement int longestStreak(const int completed[], int n) to return the largest number of consecutive completed laps. 
Print the longest streak and whether the target was achieved. 
Constraints and requirements:
1 <= N <= 30 and 1 <= K <= N; each record must be either 0 or 1.
Only consecutive 1s count toward a streak; a 0 resets the current streak.Pass the array to longestStreak(); do not calculate the longest streak in main(). */
#include<stdio.h>
int longestStreak(const int completed[],int n);
int laps,k;
int main(){
    printf("Enter number of laps and targets:");
    scanf("%d %d",&laps,&k);
    int completed[30];
    for(int i=0;i<laps;i++){
        scanf("%d",&completed[i]);
    }
    int j=longestStreak(completed,laps);
    printf("Longest streak:%d\n",j);
    if (k>j) printf("Target Not Achieved");
    else printf("Target Achieved");
    return 0;
}
int longestStreak(const int completed[], int n) {
    int current = 0, maxStreak = 0;
    for (int i = 0; i < n; i++) {
        if (completed[i] == 1) {
            current++;
            if (current > maxStreak) {
                maxStreak = current;
            }
        } else {
            current = 0;
        }
    }
    return maxStreak;
}

