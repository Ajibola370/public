#include<stdio.h>

int main(){

    int numele=0;
    
    printf("Please input number of elements; ");
    scanf("%d",&numele);

    int array[numele];

    printf("please input values: ");
    for (int i = 0; i <= numele; i++)
    {
    scanf("%d",&array[i]);
    }
    



    
return 0;

}