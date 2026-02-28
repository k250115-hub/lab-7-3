#include <stdio.h>

int main()
{
    int pass[10], fail[10];
    int i = 0, p = 0, f = 0;
    int mark;
    float avgPass = 0, avgFail = 0;

    while(i < 10)
    {
        scanf("%d", &mark);

        if(mark == -1)
            break;

        if(mark >= 5 && mark <= 10)
        {
            pass[p] = mark;
            avgPass += mark;
            p++;
        }
        else if(mark >= 0 && mark < 5)
        {
            fail[f] = mark;
            avgFail += mark;
            f++;
        }

        i++;
    }

    if(p > 0)
        avgPass = avgPass / p;

    if(f > 0)
        avgFail = avgFail / f;

    printf("Pass Marks: ");
    for(i = 0; i < p; i++)
        printf("%d ", pass[i]);

    printf("\nAverage of Pass Marks: %.2f\n", avgPass);

    printf("Fail Marks: ");
    for(i = 0; i < f; i++)
        printf("%d ", fail[i]);

    printf("\nAverage of Fail Marks: %.2f\n", avgFail);

    return 0;
}