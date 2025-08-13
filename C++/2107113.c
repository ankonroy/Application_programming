#include "stdio.h"
 int main() {
     // Declaring some basic variables
     int n1, m1, n2, m2, i, j;
     //Taking user input of row and collum of first matrix
     printf("Enter the row and collum of your first matrix: ");
     scanf("%d %d", &n1, &m1);
     // Declaring the first matrix
     int mat1[n1][m1];
     // Taking the values of the first matrix from the user
     for (i = 0; i < n1; i++) {
         for (j = 0; j < m1; j++) {
             printf("(%d, %d) value of first matrix: ", i + 1, j + 1);
             scanf("%d", &mat1[i][j]);
         }
     }
     //Taking user input of row and collum of first matrix
     printf("Enter the row and collum of your second matrix: ");
     scanf("%d %d", &n2, &m2);
     // If collum of first matrix amd row of second matrix is not same then show error
     if (m1 != n1) {
         printf("These two matrix cannot be multiplied");
         return 0;
     }
     // Declaring the first matrix and the result matrix
     int mat2[n2][m2], mat3[n1][m2];
     // Taking the values of the second matrix from the user
     for (i = 0; i < n2; i++) {
         for (j = 0; j < m2; j++) {
             printf("(%d, %d) value of second matrix: ", i + 1, j + 1);
             scanf("%d", &mat2[i][j]);
         }
     }
     // Taking some values to multiply two matrix
     int k, l, sum = 0;

     for (i = 0; i < n1; i++) {
         for (j = 0; j < m2; j++) {
             for (k = 0; k < m1; k++) {
                 sum += (mat1[i][k] * mat2[k][j]);
             }
             mat3[i][j] = sum;
             sum = 0;
         }
     }
     // Printing the first matrix
     printf("First matrix\n");

     for (i = 0; i < n1; i++) {
         for (j = 0; j < m1; j++) {
             printf("%d ", mat1[i][j]);
         }
         printf("\n\n");
     }
     // Printing the second matrix
     printf("Second matrix\n");

     for (i = 0; i < n2; i++) {
         for (j = 0; j < m2; j++) {
             printf("%d ", mat2[i][j]);
         }
         printf("\n\n");
     }
     // Printing the reesult matrix
     printf("Result\n");

     for (i = 0; i < n1; i++) {
         for (j = 0; j < m2; j++) {
             printf("%d ", mat3[i][j]);
         }
         printf("\n\n");
     }

     return 0;
     // End of the program
 }
