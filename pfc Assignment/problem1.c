#include <stdio.h>

int main() {
    int P,N;    // Price per packet and Number of packets
    float D; //discount percentage
    
    //Asking user for inputs
    printf("Enter price per packet: ");
    scanf("%d",&N);

    printf("enter number of packets:");
    scanf("%d",&N);

    printf("Enter discount percentage:");
    scanf("%f",&D);
    
    //calculation total and discount 
    float total = P *N;
     float discount_amount = (total * D)/100;
     float total_after_discount = total - discount_amount;

     //print formatted invoice
     printf("\n***DIWALI FIREWORLK ***\n");
     printf("item price:\t%d rupees\n",P);
     printf("Quantity:\t%d\n",D);
     printf("total:\t%.2f%%\n",D);
     printf("total:\t\t%.2f rupees\n\a",total_after_discount);

     return 0;
}