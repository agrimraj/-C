/*Campus Library: Progressive Late Fine A college library charges an overdue fine based on how many days a book is returned late. 
Write a C program that reads the number of late days and calls int calculateFine(int daysLate).
The first 5 late days cost Rs 2 per day, the next 5 days cost Rs 3 per day, and every additional day costs Rs 5 per day. 
Print the total fine and whether a fine is due. 
Constraints and requirements · 0 <= daysLate <= 365; an on-time return (0 days late) has no fine. ·
Use progressive slabs: each daily rate applies only to the days in that slab. The calculateFine() function must return the amount; main() prints the output. */
#include<stdio.h>
int calculatefine(int day){
    int fine=0;
    if (day==0) printf("No late fine\n ");
    for(int i=1;i<=day;i++){
        if(i<=5) fine+=2;
        else if (i>5 && i<=10) fine+=3;
        else fine+=5;
    } 
    return fine;   
}
int main(){
    int day;
    printf("Enter number of late days ");
    scanf("%d",&day);
    int j=calculatefine(day);
    printf("Late fine= %d\n",j);
    printf("Fine pending ");
    return 0;
}
