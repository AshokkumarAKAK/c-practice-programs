#include<stdio.h>
int SumOfDigit(int number)
{
    int lastDigit,sum = 0;
    while (number>0)
    {
        lastDigit = number%10;
        number = number/10;
        sum = sum + lastDigit;
    }
    return sum;
    
}

int main(){
    int number;
    printf("\nEnter the Number : ");
    scanf("%d",&number);
    if (number<0)
    {
        printf("\nPlease enter the negative number . \n");
    }
    int result = SumOfDigit(number);
    printf("The sum of the number is %d ",result);
    
    return 0;
}