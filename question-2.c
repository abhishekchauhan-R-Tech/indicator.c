//develop a program to find cube of all elements from given 2 d array using pointer wiht udf..

#include<stdio.h>
void cube(int *p, int n)
{
    int i;

    printf("\nCubes of all elements:\n");

    for(i = 0; i < n * n; i++)
    {
        printf("%d ", (*p) * (*p) * (*p));
        p++;
    }
}

int main()
{
    int a[10][10];
    int n, i, j;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    cube(&a[0][0], n);

    
}