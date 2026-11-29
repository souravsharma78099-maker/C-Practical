// 52. SHOPKEEPER'S FINAL BILL#include <stdio.h>
#include <stdio.h>

int main(void)
{
    float price, discountPercent, gstPercent;
    float total, discountAmount, amountAfterDiscount;
    float gstAmount, finalAmount;
    int quantity;

    printf("Enter product price: ");
    scanf("%f", &price);

    printf("Enter quantity: ");
    scanf("%d", &quantity);

    printf("Enter discount percentage: ");
    scanf("%f", &discountPercent);

    printf("Enter GST percentage: ");
    scanf("%f", &gstPercent);

    total = price * quantity;
    discountAmount = total * discountPercent / 100.0f;
    amountAfterDiscount = total - discountAmount;
    gstAmount = amountAfterDiscount * gstPercent / 100.0f;
    finalAmount = amountAfterDiscount + gstAmount;

    printf("\nTotal amount = %.2f\n", total);
    printf("Discount amount = %.2f\n", discountAmount);
    printf("Amount after discount = %.2f\n", amountAfterDiscount);
    printf("GST amount = %.2f\n", gstAmount);
    printf("Final payable amount = %.2f\n", finalAmount);

    return 0;
}