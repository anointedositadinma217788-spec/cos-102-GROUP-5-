#include <stdio.h>

int main() {
    int a, b, c;
    
    printf("Enter first angle: ");
    scanf("%d", &a);
    
    printf("Enter second angle: ");
    scanf("%d", &b);
    
    c = 180 - (a + b);
    
    printf("\nThird angle is: %d\n", c);
    
    if (a == 90 || b == 90 || c == 90) {
        printf("It is a right-angled triangle!\n");
    }
    else {
        printf("It is not a right-angled triangle.\n");
    }
    
    return 0;
}
