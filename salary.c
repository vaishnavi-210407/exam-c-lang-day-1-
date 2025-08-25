#include<stdio.h>

int main() {
    int HRA;
    printf("enter HRA");
    scanf("%d", &HRA);

    int DA;
    printf("enter DA");
    scanf("%d", &DA);
    
    int TA;
    printf("enter TA");
    scanf("%d", &TA);

    printf("gross salary is : %d", 100 + HRA + DA + TA);

    return 0;
}