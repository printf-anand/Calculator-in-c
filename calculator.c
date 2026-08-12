#include <stdio.h>

int main()
{
    int a, b, c;
    system("cls");
    printf("Enter your first number\n");
    scanf("%d", &a);
    printf("Enter your second number\n");
    scanf("%d", &b);
    printf("Enter your choice\n ");
    printf("1. Addition.\n 2. Subtraction.\n 3.Multiplication.\n 4. Division.\n");
    scanf("%d", &c);

    switch (c)
    {
        break;
    case 1:
        printf("%d + %d = %d\n", a, b, (a + b));
        break;
        
    case 2:
        printf("%d - %d = %d\n", a, b, (a - b));
        break;

    case 3:
        printf("%d X %d = %d\n", a, b, (a * b));
        break;

    case 4:
        printf("%d ÷ %d = %d\n", a, b, (a / b));
        break;
    }
    return 0;
}
