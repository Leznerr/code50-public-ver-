#include <stdio.h>

int main(void){

    float fSlant, sides, ba, sa, sp;

    //get slant length
    printf("Input Slant Length: \n");
    scanf("%f", &fSlant);

    printf("Input Square Perimeter: \n");
    scanf("%f", &sides);

    printf("Input Base Area: \n");
    scanf("%f", &sides);

    ba = sides * 5;
    sp = sides * 4;
    sa = 1 / 2.0 * sp * fSlant + ba;

    printf("The surface area is %.2f\n", sa);


}


