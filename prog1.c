#include <stdio.h>

void sum(int number1, int number2)
{
    printf("\n%d and %d is %d",number1,number2,number1+number2);
}

void sub(int number1, int number2)
{
    printf("\n%d and %d is %d",number1,number2,number1-number2);
}

void mul(int number1, int number2)
{
    printf("\n%d and %d is %d",number1,number2,number1*number2);
}

void div(int number1, int number2)
{
    printf("\n%d and %d is %d",number1,number2,number1/number2);
}

void modulo(int number1, int number2)
{
    printf("\n%d and %d is %d",number1,number2,number1+number2);
}

int main()
{
    int firstnumber,secondnumber,choice;

    do
    {
         printf("\n\nPress 1 for +");
        printf("\nPress 2 for -");
        printf("\nPress 3 for *");
        printf("\nPress 4 for /");
        printf("\nPress 5 for %%");
        printf("\nPress 0 for the exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice != 0 && choice <= 5)
        {
            printf("Enter the first number: ");
            scanf("%d", &firstnumber);

            printf("Enter the second number: ");
            scanf("%d", &secondnumber);
        }

        switch (choice)
        {
        case 1:
            sum(firstnumber, secondnumber);
            break;
        case 2:
            sub(firstnumber, secondnumber);
            break;
        case 3:
            mul(firstnumber, secondnumber);
            break;
        case 4:
            div(firstnumber, secondnumber);
            break;
        case 5:
            modulo(firstnumber, secondnumber);
            break;
        case 0:
            break;
        default:
            printf("Wrong Choice...");
        }

    } while (choice != 0);

    return 0;
}
    
    
