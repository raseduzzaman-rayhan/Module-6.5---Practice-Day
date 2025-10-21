#include <stdio.h>
int main()
{
    int N;
    scanf("%d", &N);
    int firstDigit = N / 10;
    int lastDigit = N % 10;
    if (lastDigit % firstDigit == 0 || firstDigit % lastDigit == 0)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }

    return 0;
}