#include <stdio.h>

int main(){
	int row;
	int col;
	
	printf("Enter number of rows: ");
	scanf("%d",&row);
	
	printf("Enter number of columns: ");
	scanf("%d",&col);
	
	int arr1[row][col];
	int arr2[row][col];
	int arr3[row][col];
	
	for(int i = 0; i < row; i++){
		for(int j = 0; j < col; j++){
			printf("Enter element #%d in row #%d of first array: ",j+1,i+1);
			scanf("%d",&arr1[i][j]);
		}
	}
	
	printf("\n");
	
	for(int i = 0; i < row; i++){
		for(int j = 0; j < col; j++){
			printf("Enter element #%d in row #%d of second array: ",j+1,i+1);
			scanf("%d",&arr2[i][j]);
		}
	}
	
	for(int i = 0; i < row; i++){
		for(int j = 0; j < col; j++){
			arr3[i][j]=arr1[i][j]+arr2[i][j];
		}
	}
	
	printf("\n");
	
	printf("Sum of the two arrays:\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("%d ", arr3[i][j]);
        }
        printf("\n");
    }
	
	return 0;
}
