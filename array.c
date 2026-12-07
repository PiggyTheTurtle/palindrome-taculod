#include <stdio.h>
 
int main() {
    int size = 5;
    int attendance[5];
    int i;
    int sum = 0;
    float average;
 
    attendance[0] = 10;
    attendance[1] = 15;
    attendance[2] = 5;
    attendance[3] = 7;
    attendance[4] = 15;
 
    for(i = 0; i < size; i++ ) {
        printf("Number of Attendees: %d\n", attendance[i]);
    }
 
    for(i=0; i<size; i++) {
        sum = sum + attendance[i];
    }
 
    average = sum / size;
 
    printf("Average: %d\n", average);
    
    return 0;
}