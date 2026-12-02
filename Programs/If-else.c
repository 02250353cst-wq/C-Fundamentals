// if_else.c

int main() {
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    // Even or Odd
    if (num % 2 == 0)
        printf("%d is Even\n", num);
    else
        printf("%d is Odd\n", num);

    // Positive, Negative, or Zero
    if (num > 0)
        printf("%d is Positive\n", num);
    else if (num < 0)
        printf("%d is Negative\n", num);
    else
        printf("The number is Zero\n");

    return 0;
}