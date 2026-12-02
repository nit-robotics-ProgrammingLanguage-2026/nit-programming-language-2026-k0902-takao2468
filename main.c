#include <stdio.h>

#define NUM 10

int main(void)
{
    int data[NUM];
    int sum = 0;
    double avg;

    scanf("%d", &data[0]);

    for (int i = 1; i < NUM; i++)
    {
        scanf(",%d", &data[i]);
    }

    for (int i = 0; i < NUM; i++)
    {
        sum += data[i];
    }

    avg = (double)sum / NUM;

    printf("%.2f", avg);

    return 0;
}