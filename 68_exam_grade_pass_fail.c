/*A university examination cell assigns a letter grade to a student using the final marks. 
Write a C program that reads marks out of 100.
Implement char assignGrade(int marks) to return A, B, C, D, or F, and void printResult(char grade) to display the grade and PASS/FAIL status. 
Use these ranges: A for 90-100, B for 75-89, C for 60-74, D for 40-59, and F for 0-39.
Constraints and requirements · Marks must be an integer between 0 and 100 (inclusive). 
A grade of F means FAIL; every other grade means PASS. · assignGrade() must return a char; printResult() must have void return type. */
#include<stdio.h>
char assignGrade(int marks){
    if (marks>=90 && marks<=100) return 'A';
    else if (marks>=75 && marks<90) return 'B';
    else if (marks>=60 && marks<75) return 'C';
    else if (marks>=40 && marks<60) return 'D';
    else return 'F';
}
void printResult(char grade){
    if (grade=='A' || grade=='B' || grade=='C' || grade=='D') printf("Result Status:PASS");
    else printf("Result Status:FAIL");
}
int main(){
    int marks;
    printf("Enter Marks: ");
    scanf("%d",&marks);
    if (marks>=0 && marks<=100){
        char j=assignGrade(marks);
        printf("Grade: %c\n",j);
        printResult(j);
    }
    else printf("Invalid Marks");
    return 0;
}