//Q97: Print the initials of a name.

/*
Sample Test Cases:
Input 1:
John Doe
Output 1:
J.D.

*/


#include <stdio.h>

int main()
{
    char str[100];
    int i = 0;

    scanf(" %[^\n]", str);

    while(str[i] != '\0')
    {
        if(i == 0 || str[i - 1] == ' ')
        {
            printf("%c.", str[i]);
        }

        i++;
    }

    return 0;
}
