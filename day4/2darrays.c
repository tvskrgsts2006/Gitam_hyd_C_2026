#include <stdio.h>
int main() {
    int row,col;
    int arr[100][100];

    printf("Enter the row: ");
    scanf("%d",&row);

    printf("Enter the col: ");
    scanf("%d",&col);

    for (int i=0;i<row;i++) {
        for (int j=0;j<col;j++){
            printf("Enter the element at position: %d,%d",i,j);
            scanf("%d",&arr[i][j]);
        }
    }

    for (int i = 0;i<row;i++) {
        for (int j=0;j<col;j++){
            printf("%d",arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}