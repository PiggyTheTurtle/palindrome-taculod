//reverse & palindrome checker
#include <stdio.h>
int main() {
   int size = 6;
   int numbers[size];
 
       // input
    for(int i=0; i<size; i++) {
       printf("Enterm %d numbers: %d/%d:\n",size,i+1,size);
        scanf("%d", &numbers[i]);
    }
 
    //display orig
       for(int i=0;i<size;i++) {
            printf("%d", numbers[i]);    
        }
 
    //pisplay reverse
        printf("Reverse");
        for(int i=size-1;i>=0;i--) {
            printf("%d", numbers[i]);    
        }
 
 
     //determine if palindrome
        int tail = size - 1;
        int palindrome = 1; //by default true
        for (int head = 0; head<size/2;head++) {
            //head = tail?
            if(numbers[head] != numbers[tail]) {
                palindrome = 0;
                break;
            }
            //true = continue looping
            // false = palindrome = 0; break;
            tail--;
        }
    
 
        if(palindrome) {
            printf("\nPalindrome");
        }else{
            printf("\n Not Palindrome.");
        }
    return 1;
}