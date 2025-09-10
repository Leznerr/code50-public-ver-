#include <stdio.h>

int main(){

    float fItem, fTax, fBeforeTax, fTaxAmt, fPriceItem;

    printf("Enter the Price of Item: ");
    scanf("%f", &fItem);

    printf("Enter the Rate of the tax: ");
    scanf("%f", &fTax);

    //compute for item before tax
    fBeforeTax = fItem / (1 + (fTax / 100));
    fTaxAmt = fItem - fBeforeTax;
    fPriceItem = fBeforeTax + fTaxAmt;

    printf("Before Tax: %.2f\n", fBeforeTax);
    printf("Tax: %.2f\n", fTaxAmt);
    printf("Total Price: %.2f\n", fPriceItem);

}
