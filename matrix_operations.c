#include <stdio.h>
#define MAX_ROWS 10
#define MAX_COLS 10

void trans(int m, int n, int arr[m][n]);
void add(int m, int n, int arr1[m][n], int arr2[m][n]);
void sub(int m, int n, int arr1[m][n], int arr2[m][n]);
/*void det(int m, int n, int arr[m][n]);
void adj(int m, int n, int arr[m][n]);
void inverse(int m, int n, int arr[m][n]);*/
int main(){
    int m, n, ch;
    do{
    printf("Enter the number of rows (MAX %d): ", MAX_ROWS);
    scanf("%d", &m);
    printf("Enter the number of columns (MAX %d): ", MAX_COLS);
    scanf("%d", &n);
    if(m > MAX_ROWS || m < 0 || n > MAX_COLS || n < 0){
        printf("ERROR! Please enter the number of rows/columns between 0 to 10\n");
    }    
    } while(m > MAX_ROWS || m <= 0 || n > MAX_COLS || n <= 0);
    int arr[m][n], arr1[m][n], arr2[m][n];
    do{
        printf("\n1. To find transpose of a matrix.\n"
           "2. To perform addition operation on two matrices.\n"
           "3. To perform subtraction operation on two matrices.\n"
           "4. To find determinant of a square matrix.\n"
           "5. To find adjoint of a matrix.\n"
           "6. To find inverse of a matrix.\n"
           "7. Exit\n");
        printf("\nEnter your choice:");
        scanf("%d", &ch);
        switch(ch){
            case 1:
            printf("\nEnter the elements of matrix row wise\n");
            for(int i=0; i<m; i++){
                for(int j=0; j<n; j++){
                    printf("Enter a[%d][%d] = ", i+1, j+1);
                    scanf("%d", &arr[i][j]);
                }
            }
            trans(m, n, arr);
            break;
            case 2:
            printf("\nEnter the elements of first matrix row wise\n");
            for(int i=0; i<m; i++){
                for(int j=0; j<n; j++){
                    printf("Enter A[%d][%d] = ", i+1, j+1);
                    scanf("%d", &arr1[i][j]);
                }
            }
            printf("Enter the elements of second matrix row wise\n");
            for(int i=0; i<m; i++){
                for(int j=0; j<n; j++){
                    printf("Enter a[%d][%d] = ", i+1, j+1);
                    scanf("%d", &arr2[i][j]);
                }
            }
            add(m, n, arr1, arr2);
            break;
            case 3:
            printf("\nEnter the elements of first matrix row wise\n");
            for(int i=0; i<m; i++){
                for(int j=0; j<n; j++){
                    printf("Enter A[%d][%d] = ", i+1, j+1);
                    scanf("%d", &arr1[i][j]);
                }
            }
            printf("Enter the elements of second matrix row wise\n");
            for(int i=0; i<m; i++){
                for(int j=0; j<n; j++){
                    printf("Enter a[%d][%d] = ", i+1, j+1);
                    scanf("%d", &arr2[i][j]);
                }
            }
            sub(m, n, arr1, arr2);
            break;
           /* case 4:
            det(m, n, arr[m][n]);
            break;
            case 5:
            adj(m, n, arr[m][n]);
            break;
            case 6:
            inverse(m, n, arr[m][n]);
            break;*/
            case 7:
            printf("Thank You\n");
            break;
            default:
            printf("Error! Enter a valid choice.\n");
            break;
        } 
    } while(ch != 7);
    return 0;
}
void trans(int m, int n, int arr[m][n]){
    int T[n][m];
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            T[j][i] = arr[i][j];
        }
    }
    printf("\nTranspose of given matrix is\n");
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            printf("%d\t", T[i][j]);
        }
        printf("\n");
    }
    return;
}
void add(int m, int n, int arr1[m][n], int arr2[m][n]){
    int sum[m][n];
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            sum[i][j] = arr1[i][j] + arr2[i][j];
        }
    }
    printf("\nSum of given matrices:\n");
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }
    return;
}
void sub(int m, int n, int arr1[m][n], int arr2[m][n]){
    int diff[m][n];
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            diff[i][j] = arr1[i][j] - arr2[i][j];
        }
    }
    printf("Difference of given matrices:\n");
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            printf("%d\t", diff[i][j]);
        }
        printf("\n");
    }
    return;
}