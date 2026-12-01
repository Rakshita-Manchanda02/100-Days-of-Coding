//Q114: Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.

/*
Sample Test Cases:
Input 1:
s = "abcabcbb"
Output 1:
3

Input 2:
s = "bbbbb"
Output 2:
1

Input 3:
s = "pwwkew"
Output 3:
3

*/

#include <stdio.h>
#include <string.h>

int main()
{
    char s[100];
    int i, j, k;
    int length, maxLength = 0;
    int repeated;

    scanf("%s", s);

    length = strlen(s);

    for(i = 0; i < length; i++)
    {
        repeated = 0;

        for(j = i; j < length; j++)
        {
            // Check if current character is repeated
            for(k = i; k < j; k++)
            {
                if(s[k] == s[j])
                {
                    repeated = 1;
                    break;
                }
            }

            if(repeated == 1)
            {
                break;
            }

            if(j - i + 1 > maxLength)
            {
                maxLength = j - i + 1;
            }
        }
    }

    printf("%d", maxLength);

    return 0;
}
