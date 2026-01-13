#include <stdio.h>

int main() {
     char ch;  //student's initial
     int day;  //overdue days
     float rate;  //fine rate par day
     float fine;  //total fine

     //single-line input
     printf("Enter intial,days,and rate (e.g. A 7 2.5):");
     scanf(" %c %d %f", &ch, &day, &rate);

        //calculate fine
        fine = day * rate;

        //print vertical receipt using \v
        printf("Library Receipt\v");
        printf("%c\v",ch);
        printf("Days: %05d\v", day);
        printf("Fine: %.2f INR\n", fine);

        return 0;
        
}