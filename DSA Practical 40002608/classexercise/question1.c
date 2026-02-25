#include<stdio.h>

int main(){

    int pop=2000;
    int month=6;
    int rate=15;
    int popin=0;
    int year=0;

    while (pop<=2000000)
    {
        popin = pop * rate/100;
        pop = pop + popin;
        month = month + 6;
    }

year = month/12;

    printf("Total population is: %d\n", pop);
    printf("Number of years is: %d\n ", year );

return 0;
}