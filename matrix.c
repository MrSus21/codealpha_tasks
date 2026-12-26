
#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], result[10][10];
    int r1, c1, r2, c2;
    int i, j, k, choice;

    do
    {
        printf("\n----- MATRIX OPERATIONS -----\n");
        printf("1. Matrix Addition\n");
        printf("2. Matrix Multiplication\n");
        printf("3. Matrix Transpose\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter rows and columns: ");
                scanf("%d %d", &r1, &c1);

                if(r1 > 10 || c1 > 10 || r1 < 1 || c1 < 1)
                {
                    printf("Invalid matrix size.\n");
                    break;
                }

                printf("Enter first matrix elements:\n");
                for(i = 0; i < r1; i++)
                {
                    for(j = 0; j < c1; j++)
                    {
                        scanf("%d", &a[i][j]);
                    }
                }

                printf("Enter second matrix elements:\n");
                for(i = 0; i < r1; i++)
                {
                    for(j = 0; j < c1; j++)
                    {
                        scanf("%d", &b[i][j]);
                    }
                }

                printf("Addition of matrices:\n");
                for(i = 0; i < r1; i++)
                {
                    for(j = 0; j < c1; j++)
                    {
                        printf("%d\t", a[i][j] + b[i][j]);
                    }
                    printf("\n");
                }
                break;

            case 2:
                printf("Enter rows and columns of first matrix: ");
                scanf("%d %d", &r1, &c1);

                printf("Enter rows and columns of second matrix: ");
                scanf("%d %d", &r2, &c2);

                if(r1 > 10 || c1 > 10 || r2 > 10 || c2 > 10 ||
                   r1 < 1 || c1 < 1 || r2 < 1 || c2 < 1)
                {
                    printf("Invalid matrix size.\n");
                    break;
                }

                if(c1 != r2)
                {
                    printf("Multiplication is not possible.\n");
                    break;
                }

                printf("Enter first matrix elements:\n");
                for(i = 0; i < r1; i++)
                {
                    for(j = 0; j < c1; j++)
                    {
                        scanf("%d", &a[i][j]);
                    }
                }

                printf("Enter second matrix elements:\n");
                for(i = 0; i < r2; i++)
                {
                    for(j = 0; j < c2; j++)
                    {
                        scanf("%d", &b[i][j]);
                    }
                }

                for(i = 0; i < r1; i++)
                {
                    for(j = 0; j < c2; j++)
                    {
                        result[i][j] = 0;

                        for(k = 0; k < c1; k++)
                        {
                            result[i][j] += a[i][k] * b[k][j];
                        }
                    }
                }

                printf("Multiplication of matrices:\n");
                for(i = 0; i < r1; i++)
                {
                    for(j = 0; j < c2; j++)
                    {
                        printf("%d\t", result[i][j]);
                    }
                    printf("\n");
                }
                break;

            case 3:
                printf("Enter rows and columns: ");
                scanf("%d %d", &r1, &c1);

                if(r1 > 10 || c1 > 10 || r1 < 1 || c1 < 1)
                {
                    printf("Invalid matrix size.\n");
                    break;
                }

                printf("Enter matrix elements:\n");
                for(i = 0; i < r1; i++)
                {
                    for(j = 0; j < c1; j++)
                    {
                        scanf("%d", &a[i][j]);
                    }
                }

                printf("Transpose of matrix:\n");
                for(i = 0; i < c1; i++)
                {
                    for(j = 0; j < r1; j++)
                    {
                        printf("%d\t", a[j][i]);
                    }
                    printf("\n");
                }
                break;

            case 4:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice. Try again.\n");
        }

    } while(choice != 4);

    return 0;
}
