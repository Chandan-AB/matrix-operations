#include <stdio.h>
#define MAX_ROWS 10
#define MAX_COLS 10

void trans(int m, int n, int arr[m][n]);
void add(int m, int n, int arr1[m][n], int arr2[m][n]);
void sub(int m, int n, int arr1[m][n], int arr2[m][n]);
void det(int m, int n, int arr[m][n]);
void adj(int m, int n, int arr[m][n]);
void inverse(int m, int n, int arr[m][n]);
int main(){
start:
    int m, n, ch;
    printf("Enter the number of rows (MAX %d): ", MAX_ROWS);
    scanf("%d", &m);
    printf("Enter the number of columns (MAX %d): ", MAX_COLS);
    scanf("%d", &n);
    if(m>10 || m<0 || n>10 || n<0){
        printf("ERROR! Please enter the number of rows/columns between 0 to 10");
        goto start;
    }
    do{
        printf("1. To find transpose of a matrix.\n"
           "2. To perform addition operation on two matrices.\n"
           "3. To perform subtraction operation on two matrices.\n"
           "4. To find determinant of a square matrix.\n"
           "5. To find adjoint of a matrix.\n"
           "6. To find inverse of a matrix.\n"
           "7. Exit\n");
    } while(ch != 7);
}