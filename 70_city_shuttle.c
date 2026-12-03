/*A city shuttle charges Rs 12 for the first 3 kilometres and Rs 4 for each additional kilometre.
Children younger than 12 years receive a 50% discount, while senior citizens aged 60 or above receive a 25% discount. 
Write a C program that reads trip distance and passenger age. Implement float calculateFare(int distance, int age) to return the final fare after applying the correct concession. Constraints and requirements ·
Distance is an integer from 1 to 100 km; age is an integer from 0 to 120. · Apply the age concession to the entire base fare; discounts are not combined.
Print the final fare to exactly two decimal places. */
#include<stdio.h>
float calculateFare(int distance,int age){
    int fare=0;
    for(int i=1;i<=distance;i++){
        if (i<=3) fare+=3;
        else fare+=4;
    }
    if (age<12) return fare*0.5;
    else if (age>=60) return 0.75*fare;
    else return fare;
}
int main(){
    int dis,age;
    printf("Enter distance in kilometres ");
    scanf("%d",&dis);
    printf("Enter age ");
    scanf("%d",&age);
    float fare=calculateFare(dis,age);
    printf("\nTotal Fare=%.2f\n",fare);
    if (age<12 || age>=60) printf("Concession:YES");
    else printf("Concession=NO");
    
    return 0;

}