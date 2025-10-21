#include <stdio.h>
int main()
{
    long long a, b, c, d;
    scanf("%lld %lld %lld %lld", &a, &b, &c, &d);
    long long case_1 = a + b - c;
    long long case_2 = a + b * c;
    long long case_3 = a - b + c;
    long long case_4 = a - b * c;
    long long case_5 = a * b + c;
    long long case_6 = a * b - c;

    if (case_1 == d ||
        case_2 == d ||
        case_3 == d ||
        case_4 == d ||
        case_5 == d ||
        case_6 == d)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }

    return 0;
}