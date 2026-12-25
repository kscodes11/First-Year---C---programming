#include <stdio.h>

int main()
{
    float price1, price2, price3;
    int qty1, qty2, qty3;
    float amt1, amt2, amt3;
    float total, discount, final_Amount;

    printf("Enter price of item 1: ");
    scanf("%f", &price1);

    printf("Enter quantity of item 1: ");
    scanf("%d", &qty1);

    printf("Enter price of item 2: ");
    scanf("%f", &price2);

    printf("Enter quantity of item 2: ");
    scanf("%d", &qty2);

    printf("Enter price of item 3: ");
    scanf("%f", &price3);

    printf("Enter quantity of item 3: ");
    scanf("%d", &qty3);

    amt1 = price1 * qty1;
    amt2 = price2 * qty2;
    amt3 = price3 * qty3;

    total = amt1 + amt2 + amt3;
    discount = total * 0.05;
    final_Amount = total - discount;

    printf("\n----- GROCERY BILL -----\n");
    printf("Item 1 Amount: %.2f\n", amt1);
    printf("Item 2 Amount: %.2f\n", amt2);
    printf("Item 3 Amount: %.2f\n", amt3);
    printf("Total Amount: %.2f\n", total);
    printf("Discount (5%%): %.2f\n", discount);
    printf("Final Amount: %.2f\n", final_Amount);

    return 0;
}
