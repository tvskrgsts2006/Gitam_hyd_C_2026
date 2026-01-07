#include <stdio.h>

int main() {
    char food;
    int qty;
    int price = 0, total;

    printf("Menu:\n");
    printf("B - Burger (Rs.200)\n");
    printf("F - French Fries (Rs.50)\n");
    printf("P - Pizza (Rs.500)\n");
    printf("S - Sandwiches (Rs.150)\n");

    printf("\nEnter food type (B/F/P/S): ");
    scanf(" %c", &food);

    printf("Enter quantity: ");
    scanf("%d", &qty);

    switch(food) {
        case 'B':
        case 'b':
            price = 200;
            break;
        case 'F':
        case 'f':
            price = 50;
            break;
        case 'P':
        case 'p':
            price = 500;
            break;
        case 'S':
        case 's':
            price = 150;
            break;
        default:
            printf("Invalid food choice!\n");
            return 0;
    }

    total = price * qty;
    printf("Total Bill = Rs. %d\n", total);

    return 0;
}