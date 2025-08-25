#include<stdio.h>

//tempetture converter
int main(){
    float C;
    printf("enter C");
    scanf("%f", &C);

    printf("C is : %f", (1.8 * C) + 32);
    return 0;
}