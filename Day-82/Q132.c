//Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.

/*
Sample Test Cases:
Input 1:
GREEN
Output 1:
Go

*/

#include <stdio.h>

enum TrafficLight
{
    RED,
    YELLOW,
    GREEN
};

int main()
{
    enum TrafficLight light;
    char input[20];

    scanf("%s", input);

    if(input[0] == 'R')
        light = RED;
    else if(input[0] == 'Y')
        light = YELLOW;
    else if(input[0] == 'G')
        light = GREEN;
    else
    {
        printf("Invalid traffic light");
        return 0;
    }

    switch(light)
    {
        case RED:
            printf("Stop");
            break;

        case YELLOW:
            printf("Wait");
            break;

        case GREEN:
            printf("Go");
            break;
    }

    return 0;
}
