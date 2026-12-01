
#include <stdio.h>
#include <math.h>

void basicCalculator();
void scientificCalculator();
void trigonometryCalculator();
void factorialCalculator();
void percentageCalculator();

int main()
{
    int choice;
    int running = 1;

    printf("Scientific Calculator\n");

    while (running == 1)
    {
        printf("\n1. Basic Arithmetic\n");
        printf("2. Scientific Operations\n");
        printf("3. Trigonometry\n");
        printf("4. Factorial\n");
        printf("5. Percentage\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                basicCalculator();
                break;

            case 2:
                scientificCalculator();
                break;

            case 3:
                trigonometryCalculator();
                break;

            case 4:
                factorialCalculator();
                break;

            case 5:
                percentageCalculator();
                break;

            case 6:
                running = 0;
                printf("Calculator closed.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    }

    return 0;
}

void basicCalculator()
{
    double a, b;
    char op;

    printf("Enter first number: ");
    scanf("%lf", &a);

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    printf("Enter second number: ");
    scanf("%lf", &b);

    switch (op)
    {
        case '+':
            printf("Result = %.2lf\n", a + b);
            break;

        case '-':
            printf("Result = %.2lf\n", a - b);
            break;

        case '*':
            printf("Result = %.2lf\n", a * b);
            break;

        case '/':
            if (b != 0)
                printf("Result = %.2lf\n", a / b);
            else
                printf("Cannot divide by zero.\n");
            break;

        default:
            printf("Invalid operator.\n");
    }
}

void scientificCalculator()
{
    double num, power;
    int choice;

    printf("\n1. Power\n");
    printf("2. Square Root\n");
    printf("3. Logarithm\n");
    printf("4. Natural Logarithm\n");

    printf("Enter choice: ");
    scanf("%d", &choice);

    printf("Enter number: ");
    scanf("%lf", &num);

    switch (choice)
    {
        case 1:
            printf("Enter power: ");
            scanf("%lf", &power);
            printf("Result = %.2lf\n", pow(num, power));
            break;

        case 2:
            if (num >= 0)
                printf("Result = %.2lf\n", sqrt(num));
            else
                printf("Invalid number.\n");
            break;

        case 3:
            if (num > 0)
                printf("Result = %.2lf\n", log10(num));
            else
                printf("Invalid number.\n");
            break;

        case 4:
            if (num > 0)
                printf("Result = %.2lf\n", log(num));
            else
                printf("Invalid number.\n");
            break;

        default:
            printf("Invalid choice.\n");
    }
}

void trigonometryCalculator()
{
    double angle, radians;
    int choice;

    printf("\n1. Sine\n");
    printf("2. Cosine\n");
    printf("3. Tangent\n");

    printf("Enter choice: ");
    scanf("%d", &choice);

    printf("Enter angle in degrees: ");
    scanf("%lf", &angle);

    radians = angle * 3.141592653589793 / 180.0;

    switch (choice)
    {
        case 1:
            printf("Result = %.4lf\n", sin(radians));
            break;

        case 2:
            printf("Result = %.4lf\n", cos(radians));
            break;

        case 3:
            if (fabs(cos(radians)) < 0.000001)
                printf("Tangent is undefined.\n");
            else
                printf("Result = %.4lf\n", tan(radians));
            break;

        default:
            printf("Invalid choice.\n");
    }
}

void factorialCalculator()
{
    int num, i;
    unsigned long long factorial = 1;

    printf("Enter a number (0-20): ");
    scanf("%d", &num);

    if (num < 0 || num > 20)
    {
        printf("Invalid number.\n");
        return;
    }

    for (i = 1; i <= num; i++)
    {
        factorial = factorial * i;
    }

    printf("Factorial = %llu\n", factorial);
}

void percentageCalculator()
{
    double obtained, total, percentage;

    printf("Enter obtained marks: ");
    scanf("%lf", &obtained);

    printf("Enter total marks: ");
    scanf("%lf", &total);

    if (total <= 0 || obtained < 0)
    {
        printf("Invalid marks.\n");
        return;
    }

    percentage = (obtained / total) * 100;

    printf("Percentage = %.2lf%%\n", percentage);
}

