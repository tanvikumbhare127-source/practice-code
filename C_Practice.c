#include <stdio.h>

struct Sensor
{
    float readings[5];
    float average;
};

float calculateAverage(float arr[])
{
    float sum = 0;
    int i;

    for(i = 0; i < 5; i++)
    {
        sum = sum + arr[i];
    }

    return sum / 5;
}

int main()
{
    struct Sensor s;
    int i;

    printf("Enter 5 sensor readings:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%f", &s.readings[i]);
    }

    s.average = calculateAverage(s.readings);

    printf("\nSensor Readings are:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%.2f\n", s.readings[i]);
    }

    printf("\nAverage = %.2f", s.average);

    return 0;
}