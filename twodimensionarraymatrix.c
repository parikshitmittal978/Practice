// #include<stdio.h>
// int main()
// {
//     int a[2][2],i,j;
//     printf(" enter a matrix=");
//     for (i=0;i<2;i++)
//     {
//         for (j=0;j<2;j++)
//         {
//             scanf("%d",&a[i][j]);
//         }
//     }
//     printf(" the matrix=\n");
//     for (i=0;i<2;i++)
//     {
//         for (j=0;j<2;j++)
//         {
//             printf("%d \t",a[i][j]);
//         }
//         printf("\n");
//     }
//     return(0);
// }


#include<stdio.h>
int main()
{
    int a[3][3],i,j;
    printf(" enter a matrix");
    for (i=0;i<3;i++)
    {
        for (j=0;j<3;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf(" the matrix=\n");
    for (i=0;i<3;i++)
    {
        for (j=0;j<3;j++)
        {
            printf("%d \t",a[i][j]);
        }
        printf("\n");
    }
    return(0);
}



// #include<stdio.h>
// int main()
// {
//     int a[4][5],i,j;
//     printf(" enter a matrix");
//     for (i=0;i<4;i++)
//     {
//         for (j=0;j<5;j++)
//         {
//             scanf("%d",&a[i][j]);
//         }
//     }
//     printf(" the matrix=\n");
//     for (i=0;i<4;i++)
//     {
//         for (j=0;j<5;j++)
//         {
//             printf("%d \t",a[i][j]);
//         }
//         printf("\n");
//     }
//     return(0);
// }


// #include<stdio.h>
// int main()
// {
//     int a[3][4],i,j;
//     printf(" enter a matrix");
//     for (i=0;i<3;i++)
//     {
//         for (j=0;j<4;j++)
//         {
//             scanf("%d",&a[i][j]);
//         }
//     }
//     printf(" the matrix=\n");
//     for (i=0;i<3;i++)
//     {
//         for (j=0;j<4;j++)
//         {
//             printf("%d \t",a[i][j]);
//         }
//         printf("\n");
//     }
//     return(0);
// }

// #include<stdio.h>
// int main()
// {
//     int a[2][2],i,j;
//     int b[2][2];
//     int c[2][2];
//     printf(" enter a matrix");
//     for (i=0;i<2;i++)
//     {
//         for (j=0;j<2;j++)
//         {
//             scanf("%d",&a[i][j]);
//         }
//     }
//     printf(" the matrix=\n");
//     for (i=0;i<2;i++)
//     {
//         for (j=0;j<2;j++)
//         {
//             printf("%d \t",a[i][j]);
//         }
//         printf("\n");
//     }

//     printf(" enter a matrix");
//     for (i=0;i<2;i++)
//     {
//         for (j=0;j<2;j++)
//         {
//             scanf("%d",&b[i][j]);
//         }
//     }
//     printf(" the matrix=\n");
//     for (i=0;i<2;i++)
//     {
//         for (j=0;j<2;j++)
//         {
//             printf("%d \t",b[i][j]);
//         }
//         printf("\n");
//     }
    
//     printf(" the matrix=\n");
//     for (i=0;i<2;i++)
//     {
//         for (j=0;j<2;j++)
//         {
//             c[i][j]=a[i][j]+b[i][j];
//             printf(" sum of two matrix=%d \t",c[i][j]);
//         }
//         printf("\n");
//         return(0);
//     }

// }