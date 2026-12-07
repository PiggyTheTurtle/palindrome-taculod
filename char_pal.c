//make palindrome checker pero word not number
#include <stdio.h>

int main() {
  char characters[50];
 
// input
   printf("Enter daw word bi: ");
    
        if(scanf("%49s", &characters) != 1) {
            printf("Invalid Input.\n");
            return 1;
        }
 
   int size = 0;
    while (characters[size] != '\0') {
        size++;
    }
 
        printf("The word is: %s\n", characters);
 
 //determine if palindrome
     int head = 0;
     int tail = size - 1;
     int palindrome = 1; //by default true
     while(head < tail) {
     if(characters[head] != characters[tail]) {
         palindrome = 0;
         break;
     }
         head++;
         tail--;
        }
    
 
    if(palindrome) {
        printf("\nPalindrome");
    }else{
        printf("\n Not Palindrome.");
    }
    
 return 1;
}