#include <stdio.h>

int main() {
    int n, i;
    float weight, extra, charge, discount, finalBill; //taking float as the values can be in decimals 

    printf("Enter number of passengers:"); // taking the input from user
    scanf("%d", &n);

    for (i = 1; i <= n; i++) //Applying loop to make bill for every passengers 
    {
        printf("\nPassenger %d\n", i);
        printf("Enter luggage weight (kg): "); //taking the input from user
        scanf("%f", &weight);

        if (weight <= 10) //Applying if condition to check the extra weight
        {
            extra = 0;
            charge = 0;
            discount = 0;
            finalBill = 0;
        } else // if the weight gets more than 8kgs an extra amount will be applied = 70RS per 1kg
        {
            extra = weight - 10;
            charge = extra * 70;

            if (extra > 8) //if this condition gets true a 15% discount will be applied on the total amount 
            {
                discount = charge * 0.15;
                finalBill = charge - discount;
            } else //otherwise the discount will be zero and the finalbill will be printed
            {
                discount = 0;
                finalBill = charge;
            }
        }

        printf("Extra Weight:%.2f kg\n", extra);
        printf("Total Charge:Rs %.2f\n", charge);        //the actual output given as result
        printf("Discount:Rs %.2f\n", discount);
        printf("Final Bill:Rs %.2f\n", finalBill);
    }
      return 0;
}
