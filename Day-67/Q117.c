//Q117: Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.

/*
Sample Test Cases:
Input 1:
nums1 = [2,7,11,15] nums2 = [4,8,10]
Output 1:
2 4 7 8 10 11 15

Input 2:
nums1 = [1,2,7] nums2 = [9,10,17]
Output 2:
1 2 7 9 10 17

Input 3:
nums1 = [-10,-2,7] nums2 = [-3, -1, 7]
Output 3:
-10 -3 -2 -1 7 7

*/

#include <stdio.h>

int main()
{
    int a[100], b[100], c[200];
    int m, n;
    int i = 0, j = 0, k = 0;

    scanf("%d", &m);

    for(i = 0; i < m; i++)
    {
        scanf("%d", &a[i]);
    }

    scanf("%d", &n);

    for(j = 0; j < n; j++)
    {
        scanf("%d", &b[j]);
    }

    i = 0;
    j = 0;

    // Merge both sorted arrays
    while(i < m && j < n)
    {
        if(a[i] < b[j])
        {
            c[k] = a[i];
            i++;
        }
        else
        {
            c[k] = b[j];
            j++;
        }
        k++;
    }

    // Copy remaining elements of first array
    while(i < m)
    {
        c[k] = a[i];
        i++;
        k++;
    }

    // Copy remaining elements of second array
    while(j < n)
    {
        c[k] = b[j];
        j++;
        k++;
    }

    // Print merged array
    for(i = 0; i < k; i++)
    {
        printf("%d", c[i]);

        if(i < k - 1)
        {
            printf(" ");
        }
    }

    return 0;
}
