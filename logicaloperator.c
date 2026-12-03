// #include<stdio.h>
// int main()
// {
//     int u=123,p=234,u1,p1 ;
//     printf(" enter u1");
//     scanf(" %d",&u1);
//     printf(" enter p1");
//     scanf(" %d",&p1);
//     if ( (u==u1) && (p==p1) )
//     {
//         printf(" login");
//     }
//     else 
//     {
//         printf(" invalid ");
//     }
//     return(0);
// }


#include<stdio.h>
int main()
{
    int u=154,p=654,u1,p1 ;
    printf(" enter u1");
    scanf(" %d",&u1);
    printf(" enter p1");
    scanf(" %d",&p1);
    if ( (u==u1) || (p==p1) )
    {
        printf(" login");
    }
    else 
    {
        printf(" invalid ");
    }
    return(0);
}