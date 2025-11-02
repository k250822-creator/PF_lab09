#include <stdio.h>
float calculateItemTotal(int quantity, float price) {
    return quantity * price;
}

int main() {
    char customerName[50];
    int numItems;
    char itemName[50];
    int quantity;
    float price, total = 0;
    printf("Enter customer name: ");
    scanf("%s", customerName);

    printf("Enter number of items purchased: ");
    scanf("%d", &numItems);
    for (int i = 1; i <= numItems; i++) {
        printf("\nEnter name of item %d: ", i);
        scanf("%s", itemName);

        printf("Enter quantity of %s: ", itemName);
        scanf("%d", &quantity);

        printf("Enter price per unit of %s: ", itemName);
        scanf("%f", &price);
        float itemTotal = calculateItemTotal(quantity, price);
        total += itemTotal;
    }
    printf("\n--- Customer Bill ---\n");
    printf("Customer Name: %s\n", customerName);
    printf("Total Bill: Rs. %.2f\n", total);

    return 0;
}
