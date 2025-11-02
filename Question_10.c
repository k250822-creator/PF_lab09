#include <stdio.h>
int findHCF(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
int findLCM(int a, int b) {
    return (a * b) / findHCF(a, b);
}
int main() {
    int num1, num2, choice;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    printf("\nPress 1 for HCF\nPress 2 for LCM\nEnter your choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("HCF of %d and %d is: %d\n", num1, num2, findHCF(num1, num2));
    } 
    else if (choice == 2) {
        printf("LCM of %d and %d is: %d\n", num1, num2, findLCM(num1, num2));
    } 
    else {
        printf("Invalid choice!\n");
    }

    return 0;
}
