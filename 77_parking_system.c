/*A shopping mall represents parking slots with an integer array.
A value of 0 indicates an empty slot and 1 indicates an occupied slot.
Read N slot values. Display the number of empty slots and the position of the first empty slot (starting from 1). 
If all slots are occupied, print First vacant slot: None. 
Constraints and requirements 
•  1 <= N <= 100. All slot values are either 0 or 1. */
#include<stdio.h>
int main(){
    int slot;
    printf("Enter total number of slots: ");
    scanf("%d",&slot);
    int park[slot];
    printf("Enter slot fulfillment\n");
    for(int i=0;i<slot;i++){
        scanf("%d",&park[i]);
    }
    int vacant=0;int fill=0;
    for(int i=0;i<slot;i++){
        if (park[i]==1) fill++;
        else vacant++; 
    }
    printf("Number of vacant slots: %d\n",vacant);
    printf("Number of occupied slots: %d",fill);
    return 0; 

}