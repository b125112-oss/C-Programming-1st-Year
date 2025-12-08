#include <stdio.h>
int main()
{
    /*
                   **********
                  ************
                   *        *
                   *   **   *
                   *   **   *
                  ************


    */
    for (int i = 0; i < 2; i++)
    {
        if (i == 0)
        {
            printf(" ");
            for (int j = 0; j < 10; j++)
            {

                printf("*");
            }
            printf(" ");
            printf("\n");
        }
        else
        {
            for (int j = 0; j < 12; j++)
            {

                printf("*");
            }
            printf("\n");
        }
    }
    for (int i = 0; i < 3; i++)
    {
        printf(" ");

        if (i == 0)
        {
            for (int j = 0; j < 10; j++)
            {
                if (j == 0 || j == 9)
                {
                    printf("*");
                }
                else
                {
                    printf(" ");
                }
            }
        }
        else
        {
            for (int j = 0; j < 10; j++)
            {
                if (j == 0 || j == 9 || j==4 ||j==5)
                {
                    printf("*");
                }
                else
                {
                    printf(" ");
                }
            }
        }
        printf(" ");
        printf("\n");
    }
    for (int i = 0; i < 12; i++)
    {
        printf("*");
    }
    printf("\n");
    return 0;
}