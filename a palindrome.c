#include <stdio.h>

int main() {
    int num, original, reversed = 0, remainder;
    
    // Asking the user for their input
    printf("Enter a number: ");
    scanf("%d", &num);
    
    // Storing the original number because we'll be changing 'num' later
    original = num;
    
    // This loop reverses the number
    while (num != 0) {
        remainder = num % 10;           // Get the last digit (for 123, remainder = 3)
        reversed = reversed * 10 + remainder;  // Build the reversed number
        num = num / 10;                 // Remove the last digit (123 becomes 12)
    }
    
    // now check if original and reversed are same
    if (original == reversed) {
        printf("%d is a palindrome number!\n", original);
    } else {
        printf("%d is not a palindrome number.\n", original);
    }
    
    // Just showing what happened behind the scenes
    printf("Original: %d | Reversed: %d\n", original, reversed);
    
    return 0;
}
