// #include <stdio.h>
// int main()
// {
//    int n;
//    scanf("%d",&n);
//    int pro = 1;
//    for(int i = 1; i <= n; i++)
//    {
//     pro = pro * i;
//    }
//     printf("%d", pro);
//    return 0;
// }

// #include <stdio.h>

// int main() {
//     int n = 2;
//     for (int i = 1; i <= 10; ++i) {
//         printf("%d * %d = %d\n", n, i, n * i);
//     }
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int n = 431;
//     int sum = 0;

//     while (n != 0) {
//         sum += n % 10; 
//         n /= 10;        
//     }

//     printf("Sum of digits: %d\n", sum);
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int num = 5196;
//     int reversed = 0;

//     while (num != 0) {
//         int digit = num % 10;
//         reversed = reversed * 10 + digit;
//         num /= 10;
//     }

//     printf("Reversed number: %d\n", reversed);
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int num = 31413;
//     int reversed = 0, original = num;

//     while (num != 0) {
//         int digit = num % 10;
//         reversed = reversed * 10 + digit;
//         num /= 10;
//     }

//     if (original == reversed)
//         printf("%d is a palindrome.\n", original);
//     else
//         printf("%d is not a palindrome.\n", original);

//     return 0;
// }

// 

// #include <stdio.h>

// int main() {
//     int num = 12;
//     int isPrime = 1; 

//     if (num <= 1) {
//         isPrime = 0;
//     } else {
//         for (int i = 2; i <= num / 2; i++) {
//             if (num % i == 0) {
//                 isPrime = 0;
//                 break;
//             }
//         }
//     }

//     if (isPrime)
//         printf("%d is a prime number.\n", num);
//     else
//         printf("%d is not a prime number.\n", num);

//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int num = 13;
//     int isPrime = 1; 

//     if (num <= 1) {
//         isPrime = 0;
//     } else {
//         for (int i = 2; i <= num / 2; i++) {
//             if (num % i == 0) {
//                 isPrime = 0;
//                 break;
//             }
//         }
//     }

//     if (isPrime)
//         printf("%d is a prime number.\n", num);
//     else
//         printf("%d is not a prime number.\n", num);

//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int n = 15; 
//     int num = 1;
//     for (int i = 1; num <= n; i++) {
//         for (int j = 1; j <= i && num <= n; j++) {
//             printf("%d ", num);
//             num++;
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int n = 4; 
//     char ch = 'A';

//     for (int i = 1; i <= n; i++) {
//         for (int j = 1; j <= i; j++) {
//             printf("%c", ch);
//         }
//         printf("\n");
//         ch++; 
//     }
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int i, j, space;
//     int n = 3;  

//     for(i = 1; i <= n; i++) {
        
//         for(space = 3; space <= n - i; space++) {
//             printf("  ");
//         }
        
//         for(j = 1; j <= 2 * i - 1; j++) {
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int n = 3;  

//     for (int i = n; i >= 1; i--) {
        
//         for (int s = 0; s < n - i; s++) {
//             printf(" ");
//         }
        
//         for (int j = 0; j < 2 * i - 1; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }

//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int n = 5;  
//     int i, j;

    
//     for (i = 1; i <= n; i++) {
        
//         for (j = i; j < n; j++) {
//             printf(" ");
//         }
        
//         for (j = 1; j <= (2 * i - 1); j++) {
//             printf("*");
//         }
//         printf("\n");
//     }

    
//     for (i = n - 1; i >= 1; i--) {
        
//         for (j = n; j > i; j--) {
//             printf(" ");
//         }
        
//         for (j = 1; j <= (2 * i - 1); j++) {
//             printf("*");
//         }
//         printf("\n");
//     }

//     return 0;
// }


// #include <stdio.h>
// int main() {
//     int n = 5;
//     int i, j;

//      for (i = 1; i <= n; i++) {
        
//         for (j = i; j < n; j++) {
//             printf(" ");
//         }
        
//         for (j = 1; j <= (2 * i - 1); j++) {
//             printf("*");
//         }
//         printf("\n");
//     }

//     for (i = 1; i <= n; i++) {
        
//         for (j = i; j < n; j++) {
//             printf(" ");
//         }
        
//         for (j = 1; j <= (2 * i - 1); j++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int n = 5;  

    
//     for (int i = 1; i <= n; i += 2) {
//         int spaces = (n - i) / 2;
//         for (int s = 0; s < spaces; s++) printf(" ");
//         for (int j = 0; j < i; j++) printf("*");
//         printf("\n");
//     }

//     // lower half
//     for (int i = n - 2; i >= 1; i -= 2) {
//         int spaces = (n - i) / 2;
//         for (int s = 0; s < spaces; s++) printf(" ");
//         for (int j = 0; j < i; j++) printf("*");
//         printf("\n");
//     }

//     return 0;
// }


// #include <stdio.h>
// int main() {
//     int a=10;
//     int *p=&a;

//     printf("%d\n",a);
//     printf("%p\n",&a);
//     printf("%p\n",p);
//     printf("%d",*p);

// return 0;
// }


// #include <stdio.h>

// int main() {
//     int N, i;
//     printf("Enter a number: ");
//     scanf("%d", &N);

//     printf("Even: ");
//     for (i = 1; i <= N; i++) {
//         if (i % 2 != 0) continue;  // skip odd
//         printf("%d ", i);
//     }

//     printf("\nOdd: ");
//     for (i = 1; i <= N; i++) {
//         if (i % 2 == 0) continue;  // skip even
//         printf("%d ", i);
//     }

//     return 0;
// }


// #include <stdio.h>

// // Function declarations
// int add(int a, int b) {
//     return a + b;
// }

// int sub(int a, int b) {
//     return a - b;
// }

// int mul(int a, int b) {
//     return a * b;
// }

// int divide(int a, int b) {
//     if (b != 0)
//         return a / b;
//     else {
//         printf("Error! Division by zero.\n");
//         return 0;
//     }
// }

// int mod(int a, int b) {
//     if (b != 0)
//         return a % b;
//     else {
//         printf("Error! Modulus by zero.\n");
//         return 0;
//     }
// }
// #include <stdio.h>
// int main() {
//     int choice, x, y;

//     do {
//         printf("\n--- Calculator Menu ---\n");
//         printf("1. Add\n");
//         printf("2. Subtract\n");
//         printf("3. Multiply\n");
//         printf("4. Divide\n");
//         printf("5. Modulus\n");
//         printf("6. Exit\n");
//         printf("Enter your choice: ");
//         scanf("%d", &choice);

//         if (choice == 6) break;

//         printf("Enter two numbers: ");
//         scanf("%d %d", &x, &y);

//         switch (choice) {
//             case 1: printf("Result = %d\n", add(x, y)); break;
//             case 2: printf("Result = %d\n", sub(x, y)); break;
//             case 3: printf("Result = %d\n", mul(x, y)); break;
//             case 4: printf("Result = %d\n", divide(x, y)); break;
//             case 5: printf("Result = %d\n", mod(x, y)); break;
//             default: printf("Invalid choice!\n");
//         }
//     } while (choice != 6);

//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int n, i, j;
//     printf("Enter size of square: ");
//     scanf("%d", &n);

//     for (i = 0; i < n; i++) {
//         for (j = 0; j < n; j++) {
//             // Print '*' for first row, last row, first column, last column
//             if (i == 0 || i == n-1 || j == 0 || j == n-1) {
//                 printf("* ");
//             } else {
//                 printf("  "); // spaces inside
//             }
//         }
//         printf("\n");
//     }

//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int num, count = 0;

//     printf("Enter a number: ");
//     scanf("%d", &num);

//     // Handle case when number is 0
//     if (num == 0) {
//         count = 1;
//     } else {
//         // Loop until number becomes 0
//         while (num != 0) {
//             num = num / 10;  // Remove last digit
//             count++;         // Increase digit count
//         }
//     }

//     printf("Number of digits: %d\n", count);

//     return 0;
// }


// #include <stdio.h>

// // Function to return largest of three numbers
// int largest(int a, int b, int c) {
//     if (a >= b && a >= c) {
//         return a;
//     } else if (b >= a && b >= c) {
//         return b;
//     } else {
//         return c;
//     }
// }

// int main() {
//     int x, y, z;
//     printf("Enter three numbers: ");
//     scanf("%d %d %d", &x, &y, &z);

//     printf("Largest number is: %d\n", largest(x, y, z));

//     return 0;
// }





10
9
8
7
6
5
4
3
2
1
// #include <stdio.h>

// int main() {
//     int num = 10;

//     while (num >= 1) {
//         printf("%d\n", num);
//         num--;  // decrement by 1
//     }

//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int i, j, space;
//     int rows = 5;  // number of rows in the pyramid

//     for (i = 1; i <= rows; i++) {
//         // Print spaces
//         for (space = 1; space <= rows - i; space++) {
//             printf("  ");
//         }
//         // Print stars
//         for (j = 1; j <= (2 * i - 1); j++) {
//             printf("* ");
//         }
//         printf("\n");
//     }

//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int i, j, space;
//     int rows = 5;  // half of the diamond height

//     // Upper pyramid
//     for (i = 1; i <= rows; i++) {
//         // Print spaces
//         for (space = 1; space <= rows - i; space++) {
//             printf("  ");
//         }
//         // Print stars
//         for (j = 1; j <= (2 * i - 1); j++) {
//             printf("* ");
//         }
//         printf("\n");
//     }

//     // Lower inverted pyramid
//     for (i = rows - 1; i >= 1; i--) {
//         // Print spaces
//         for (space = 1; space <= rows - i; space++) {
//             printf("  ");
//         }
//         // Print stars
//         for (j = 1; j <= (2 * i - 1); j++) {
//             printf("* ");
//         }
//         printf("\n");
//     }

//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int a[10][10], r, c, i, j;
//     int sum = 0;

//     printf("Enter number of rows and columns: ");
//     scanf("%d %d", &r, &c);

//     printf("Enter elements of the 2D array:\n");
//     for(i = 0; i < r; i++) {
//         for(j = 0; j < c; j++) {
//             scanf("%d", &a[i][j]);
//             sum = sum + a[i][j];
//         }
//     }

//     printf("Sum of all elements = %d", sum);

//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int a[10][10], r, c, i, j;

//     printf("Enter number of rows and columns: ");
//     scanf("%d %d", &r, &c);

//     printf("Enter elements of the 2D array:\n");
//     for(i = 0; i < r; i++) {
//         for(j = 0; j < c; j++) {
//             scanf("%d", &a[i][j]);
//         }
//     }

//     printf("First row of the 2D array:\n");
//     for(j = 0; j < c; j++) {
//         printf("%d ", a[0][j]);
//     }

//     return 0;
// }

#include <stdio.h>

int main() {
    int a[10][10], r, c, i, j;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of the 2D array:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Second column of the 2D array:\n");
    for(i = 0; i < r; i++) {
        printf("%d\n", a[i][1]);
    }

    return 0;
}