#include <stdio.h>

int main() {


    //que--1//


  int size;
  printf("Enter The Size of array : ");
  scanf("%d", &size);
 int arr[size];

 for(int i = 0; i<size; i++){
    printf("Enter the value of : ");
    scanf("%d", &arr[i]);
 }
 printf("negative value of element:");
  for(int i = 0; i<size; i++){
   if(arr[i]<0){
      printf("%d ", arr[i]);
   }
    printf("\n");

  }




//qur--2//



    int rows, cols, m, n, max;

    printf("Enter the array's row size:");
    scanf("%d", &rows);
    printf("Enter the array's column size:");
    scanf("%d", &cols);

    int a[rows][cols];

    printf("\nEnter array's elements\n");
    for(m=0; m<rows; m++){
        for(n=0; n<cols; n++){
            printf("a[%d][%d]=", m, n);
           
            scanf("%d", &a[m][n]); 
        }
    }

    max=a[0][0];
    for(m=0; m<rows; m++){
        for(n=0; n<cols; n++){
            if(a[m][n]>max){
                max=a[m][n];
            }
        }
    }

    printf("\nThe largest element is:%d\n", max);
     printf("\n");





//quee--3//




    int size, i, j;

    printf("Enter the array's row & column size: ");
    scanf("%d", &size);

    int a[size][size];

    printf("Enter array's elements:\n");
    for (i = 0; i < size; i++) {
        for (j = 0; j < size; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nThe transpose matrix of an array:\n");
    for (i = 0; i < size; i++) {
        for (j = 0; j < size; j++) {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }

   
//que--4//




    int r, c, i, j;
    int a[10][10];
    int row, col;
    int rsum = 0, csum = 0;

    
    printf("Enter the array's row size: ");
    scanf("%d", &r);
    printf("Enter the array's column size: ");
    scanf("%d", &c);

    printf("\nEnter array's elements:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    
    printf("\nEnter row number: ");
    scanf("%d", &row);

    printf("Elements of row %d: ", row);
    for(j = 0; j < c; j++) {
        printf("%d ", a[row][j]);
        rsum = rsum + a[row][j];
    }
    printf("\nThe sum of row %d: %d\n", row, rsum);

    
    printf("\nEnter column number: ");
    scanf("%d", &col);

    printf("Elements of column %d: ", col);
    for(i = 0; i < r; i++) {
        printf("%d ", a[i][col]);
        csum = csum + a[i][col];
    }
    printf("\nThe sum of column %d: %d\n", col, csum);

   






}
