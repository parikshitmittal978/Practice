// if / if - else

// #include<stdio.h>
// int main()
// {
//     int n=6;
//     if (n>0)
//     {
//         printf(" no is positive");
//     }
//     return(0);
// }



// # include<stdio.h>
// int main()
// {
//     int n=2;
//     if (n<0)
//     {
//         printf(" no is negative");
//     }
//     return(0);
// }


// # include<stdio.h>
// int main()
// {
//     int n=-8;
//     if (n<0)
//     {
//         printf(" no is negative");
//     }
//     else{
//         printf(" no is  positive");
//     }
//     return(0);
// }



// # include<stdio.h>
// int main()
// {
//     int n=2;
//     if (n>0)
//     {
//         printf(" no is positive");
//     }
//     else {
//         printf(" no os negative");
//     }
//     return(0);
// }





//   run time input  
//   scanf
 

// #include<stdio.h>
// int main()
// {
//     int age;
//     printf(" enter age");
//     scanf(" %d" , &age);
//     printf("age=%d",age);
//     return(0);
// }       




// # include<stdio.h>
// int main()
// {
//     int games;
//     printf(" enter games");
//     scanf("%d" ,&games);
//     printf(" games=%d",games);
//     return(0);
// }



// #include<stdio.h>
// int main()
// {
//     int a,b,c=0;
//     printf(" enter a");
//     scanf(" %d",&a);
//     printf(" enter b");
//     scanf("%d",&b);
//     c=a+b;
//     printf(" c=%d",c);
//     return(0);
// }



// #include<stdio.h>
// int main()
// {
//     int a,b,c=0;
//     printf(" enter a");
//     scanf("%d",&a);
//     printf(" enter b");
//     scanf("%d",&b);
//     c=a-b;
//     printf(" c=%d",c);
//     return(0);
// }



// #include<stdio.h>
// int main()
// {
//     int a,b,c=0;
//     printf(" enter a");
//     scanf("%d",&a);
//     printf(" enter b");
//     scanf("%d",&b);
//     c=a*b;
//     printf(" c=%d",c);
//     return(0);
// }



// #include<stdio.h>
// int main()
// {
//     int a,b,c=0;
//     printf(" enter a");
//     scanf("%d",&a);
//     printf(" enter b");
//     scanf("%d",&b);
//     c=a/b;
//     printf(" c=%d",c);
//     return(0);
// }



// #include<stdio.h>
// int main()
// {
//     int a,b,c=0;
//     printf(" enter a");
//     scanf("%d",&a);
//     printf(" enter b");
//     scanf("%d",&b);
//     c=a%b;
//     printf(" c=%d",c);
//     return(0);
// }


// if else if ladder

// # include<stdio.h>
// int main()
// {
//     int day;
//     printf(" enter day");
//     scanf("%d",&day);
//     if (day==1)
//     {
//         printf("monday");
//     }
//     else if (day==2)
//     {
//         printf("tuesday");
//     }
//     else if (day==3)
//     {
//         printf(" wednesday");
//     }
//     else if (day==4)
//     {
//         printf(" thrusday");
//     }
//     else if ( day==5)
//     {
//         printf(" friday");
//     }
//     else if (day==6)
//     {
//         printf(" saturday");
//     }
//     else if (day==7)
//     {
//         printf(" sunday");
//     }
//     else 
//     {
//         printf(" invalid");
//     }
//     return(0);
// }




// # include<stdio.h>
// int main()
// {
//     int month;
//     printf(" enter month");
//     scanf("%d",&month);
//     if (month==1)
//     {
//         printf("jan");
//     }
//     else if (month==2)
//     {
//         printf("feb");
//     }
//     else if (month==3)
//     {
//         printf(" march");
//     }
//     else if (month==4)
//     {
//         printf(" april");
//     }
//     else if ( month==5)
//     {
//         printf(" may");
//     }
//     else if (month==6)
//     {
//         printf(" june");
//     }
//     else if (month==7)
//     {
//         printf(" july");
//     }
//     else if (month==8)
//     {
//         printf(" aug");
//     }
//     else if (month==9)
//     {
//         printf("sep");
//     }
//     else if (month==10)
//     {
//         printf("oct");
//     }
//     else if (month==11)
//     {
//         printf(" nov");
//     }
//     else if (month==12)
//     {
//         printf("dec");
//     }
//     else   {
//         printf("invalid");
//     }
//     return(0);
// }

// #include<stdio.h>
// int main()
// {
//     int a,b,c;
//     scanf("%d %d %d",&a,&b,&c);
//     if (c==1)
//     {
//         printf("%d",a+b);
//     }
//     else if (c==2)
//     {
//         printf(" %d",a-b);
//     }
//     else if (c==3)
//     {
//         printf("%d",a*b);
//     }
//     else if (c==4)
//     {
//         printf("%d",a/b);
//     }
//     else {
//         printf("invalid");
//     }
//     return(0);
// }



// #include<stdio.h>
// int main()
// {
//     int a,b,c;
//     printf(" enter a");
//     scanf("%d",&a);
//     printf(" enter b");
//     scanf("%d",&b);
//     printf(" enter c");
//     scanf("%d",&c);
//     if (c==1)
//     {
//         printf("%d",a+b);
//     }
//     else if (c==2)
//     {
//         printf(" %d",a-b);
//     }
//     else if (c==3)
//     {
//         printf("%d",a*b);
//     }
//     else if (c==4)
//     {
//         printf("%d",a/b);
//     }
//     else {
//         printf("invalid");
//     }
//     return(0);
// }



// switch 


// #include<stdio.h>
// int main()
// {
//     int day;
//     printf(" enter day");
//     scanf("%d",&day);
//     switch (day)
//     {
//         case 1:
//         printf("sunday");
//         break;
//         case 2:
//         printf("monday");
//         break;
//         case 3:
//         printf("tuesday");
//         break;
//         case 4:
//         printf("wednesday");
//         break;
//         case 5:
//         printf("thrusday");
//         break;
//         case 6:
//         printf("friday");
//         break;
//         case 7:
//         printf("saturday");
//         break;
//         default:
//         printf("invalid");
//         break;
//     }
//     return(0);
// }



// #include<stdio.h>
// int main()
// {
//     int month;
//     printf(" enter month");
//     scanf("%d",&month);
//     switch (month)
//     {
//         case 1:
//         printf("jan");
//         break;
//         case 2:
//         printf("feb");
//         break;
//         case 3:
//         printf("mar");
//         break;
//         case 4:
//         printf("april");
//         break;
//         case 5:
//         printf("may");
//         break;
//         case 6:
//         printf("jun");
//         break;
//         case 7:
//         printf("july");
//         break;
//         case 8:
//         printf("aug");
//         break;
//         case 9:
//         printf("sep");
//         break;
//         case 10:
//         printf("oct");
//         break;
//         case 11:
//         printf("nov");
//         break;
//         case 12:
//         printf("dec");
//         break;
//         default:
//         printf("invalid");
//         break;
//     }
//     return(0);
// }



// #include<stdio.h>
// int main()
// {
//     int a,b,c;
//     printf(" enter a");
//     scanf("%d",&a);
//     printf(" enter b");
//     scanf("%d",&b);
//     printf(" enter c");
//     scanf("%d",&c);
//     switch(c)
//     {
//         case 1:
//         printf("%d",a+b);
//         break;
//         case 2:
//         printf("%d",a-b);
//         break;
//         case 3:
//         printf("%d",a*b);
//         break;
//         case 4:
//         printf("%d",a/b);
//         break;
//         case 5:
//         printf("%d",a%b);
//         break;
//         default:
//         printf("invalid");
//         break;
//     }
//     return(0);
//  }



// nested if else


// #include<stdio.h>
// int main()
// {
//     int a,b,c;
//     printf(" enter a");
//     scanf("%d",&a);
//     printf(" enter b");
//     scanf("%d",&b);
//     printf(" enter c");
//     scanf("%d",&c);
//     if (a>b)
//     {
//         if (a>c)
//         {
//             printf("a is biggest no");
//         }
//         else 
//         {
//             printf("c is biggest no");
//         }
//     }
//     else
//     {
//         if (b>c)
//         {
//             printf("b is biggest no");
//         }
//         else
//         {
//             printf("c is biggest no");
//         }
//     }
//     return(0);
// }