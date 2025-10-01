#include<stdio.h>
int SumOfDigit(int number)
{
    int lastDigit,sum = 0;
    while (number>0)
    {
        lastDigit = number%10;        // Extracting the last digit
        number = number/10;           // Removing the last digit
        sum = sum + lastDigit;       // Adding the digits 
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
    printf("The sum of the number is %d ",result);   //Displaying the output 
    
    return 0;
}