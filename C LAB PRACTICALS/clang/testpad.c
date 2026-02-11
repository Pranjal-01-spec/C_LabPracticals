
// for Pattern of alphabets//
// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("");
//     scanf("%d", &n);
//     for(int i=1; i<=n; i++){
//         int a=1;
//         for(int j=1; j<=n; j++){
//             int d = a+64;
//             char c = (char)d;
//             printf("%c ", c);
//             a++;
//         }
//         printf("\n");

//     }

//     return 0;
// }


// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("hello:");
//     scanf("%d", &n);
//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=n; j++){
//             int a = n/2 + 1;
//             if(j==a || i==a) printf("*");
//             else printf(" ");      
//         }
//         printf("\n");
        

//     }

//     return 0;
// }



// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("");
//     scanf("%d", &n);
//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=n; j++){
//             if(i==j || i+j == n+1) printf("*");
//             else printf(" ");
//         }        
//         printf("\n");
        

//     }

//     return 0;
// }






// #include <stdio.h>
// void greet(){
//     printf("Hello\n");
//     printf("How Are you\n");
//     return;

// }

// int main()
// {
    
//     greet();
//     greet();
//     greet();
        

    

//     return 0;
// }

// #include <stdio.h>
// #include <stdbool.h>
// int main()
// {
//     int a;
//     float f;
//     char ch;
//     double d;
//     char st[20];
//     bool flag=true;
//     scanf("\n%d",&a);
//     scanf("\n%f",&f);
//     scanf("\n%c",&ch);
//     scanf("\n%lf",&d);
//     scanf("\n%s", st);

//     printf("\n int: %d", a);
//     printf("\n float: %f", f);
//     printf("\n char: %c", ch);
//     printf("\n double: %lf", d);
//     printf("\n string: %s", st);
//     printf("\n boolean: %d", flag);
//     printf("\n int address: %p", &a);



    

//     return 0;
// }


// #include <stdio.h>
// int main()
// {

//     float f=1.234718934;
//     double d=1.7638627;
//     printf("\n float: %.13f", f);
//     printf("\n double: %.13lf", d);

    

    

//     return 0;
// }


// #include <stdio.h>
// int main()
// {
//     float x=10;
//     float y=4;
//     printf("\n Result: %f", x/y);

//     return 0;
// }



// #include <stdio.h>
// int main()
// {
//     int x=5,a;
//     printf("Enter:");
//     scanf("%d",&a);
//     printf("Entered:%d",a);
      

//     return 0;56
// }


// #include <stdio.h>
// int main()
// {
//     int arr[5]={1,2,3,4,5};
//     printf("\n%p", &arr[0]);
//     printf("\n%p", &arr[1]);
//     printf("\n%p", &arr[2]);
//     printf("\n%p", &arr[3]);
//     printf("\n%p", &arr[4]);

//     return 0;
// }


// Product of all elements in a given array//
// #include <stdio.h>
// int main()
// {
//     int arr[5]={1,2,3,4,5};
//     int sum=1;
//     for(int i=0; i<=4; i++){
//         sum = sum*arr[i];

//     }
//     printf("%d", sum);
    

//     return 0;
// }





// finding the largest element in an array//
// #include <stdio.h>
// int main()
// {
//     int arr[5]={11,24,3,4,58};
//     int max;
//     max=-1;
    
//     for(int i=0; i<=4; i++){
//         if(max<arr[i]){
//             max=arr[i];
//         }
//     }    
//         printf("%d", max);
        
        

    
    
    

//     return 0;
// }


// smallest number possible//
// #include <stdio.h>
// #include <limits.h>
// int main()
// {
    
//     int max = INT_MIN;
//     printf("%d", max);
        
        

    
    
    

//     return 0;
// }


// #include <stdio.h>
// int main()
// {
//     char arr[4]={"A","d","s","c"};
//     printf("%c", arr[2]);
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     char arr[5]={'a', 's', 'd', 'h', 'f'};
//     printf("%p\n", &arr[0]);
//     printf("%p\n", &arr[1]);
//     printf("%p\n", &arr[2]);
//     printf("%p\n", &arr[3]);
//     printf("%p\n", &arr[4]);
//     return 0;
// }


// using switch case//
// #include <stdio.h>
// int main()
// {
//     int day;
//     printf("Enter day number:");
//     scanf("%d", &day);
//     switch(day){
//         case 1:
//             printf("Monday");
//             break;
//         case 2:
//             printf("Tuesday");
//             break;
//         case 3:
//             printf("Wednesday");
//             break;
//         case 4:
//             printf("Thursday");
//             break;
//         case 5:
//             printf("Friday");
//             break;
//         case 6:
//             printf("Saturday");
//             break;
//         case 7:
//             printf("Sunday");
//             break;
//         default:
//             printf("Invalid day number");
//     }

//     return 0;
// }
// Implicit type conversion//
// #include <stdio.h>
// int main()
// {
//     int a=10;
//     float f=5.5;
//     float result = a+f; // implicit type conversion
//     printf("Result: %d", result);
//     return 0;
// }

//Explicit type conversion//
// #include <stdio.h>
// int main()
// {
//     float f=5.5;
//     int a = (int)f; // explicit type conversion
//     printf("Result: %d", a);
//     return 0;
// }

// sum of first 10 natural numbers//
// #include <stdio.h>
// int main()
// {
//     int sum=0;
//     for(int i=1; i<=10; i++){
//         sum = sum+i;
//     }
//     printf("Sum of first 10 natural numbers: %d", sum);
//     return 0;
// }


// Table of user defined number//
// #include <stdio.h>
// int main()
// {
//     int a;
//     printf("Enter a number:");
//     scanf("%d", &a);
//     for(int i=a; i<=(10*a); i++){
//         if(i%a==0){
//             printf("%d\n", i);
//         }
//     }
    
//     return 0;
// }

// Facorial of a number//
// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("Enter a number:");
//     scanf("%d", &n);
//     int fact=1;
//     for(int i=1; i<=n; i++){
//         fact = fact*i;
//     }
//     printf("Factorial of %d is: %d", n, fact);
//     return 0;
// }

// Prime number finder//
// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("Enter a number:");
//     scanf("%d", &n);
//     int flag=0;
//     for(int i=2; i<=n/2; i++){
//         if(n%i==0){
//             flag=1;
//             break;
//         }
//     }
//     if(flag==0){
//         printf("%d is a prime number", n);
//     }
//     else{
//         printf("%d is not a prime number", n);
//     }
    
//     return 0;
// }


// sum of digits of a number//


// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("Enter a number:");
//     scanf("%d", &n);
//     int sum=0;
//     while(n>0){
//         int digit = n%10;
//         sum = sum + digit;
//         n = n/10;
//     }
//     printf("Sum of digits is: %d", sum);
    
//     return 0;
// }

// Reverse of a number//
// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("Enter a number:");
//     scanf("%d", &n);
//     int reverse=0;
//     while(n>0){
//         int digit = n%10;
//         reverse = reverse*10 + digit;
//         n = n/10;
//     }
//     printf("Reverse of the number is: %d", reverse);
    
//     return 0;
// }

// prime number checker//
// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("Enter a number:");
//     scanf("%d", &n);
//     int flag=0;
//     for(int i=2; i<=n/2; i++){
//         if(n%i==0){
//             flag=1;
//             break;
//         }
//     }
//     if(flag==0){
//         printf("%d is a prime number", n);
//     }
//     else{
//         printf("%d is not a prime number", n);
//     }
    
//     return 0;
// }



