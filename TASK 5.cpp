#include <stdio.h>

int main(){
	int row;
	int col;
	
	printf("Enter number of rows: ");
	scanf("%d",&row);
	
	printf("Enter number of columns: ");
	scanf("%d",&col);
	
	int arr[row][col];
	int transposearr[row][col];
	
	for(int i = 0; i < row; i++){
		for(int j = 0; j < col; j++){
			printf("Enter value to insert at [%d][%d]: ",i,j);
			scanf("%d", &arr[i][j]);
		}
	}
	
	for(int i = 0; i < row; i++){
		for(int j = 0; j < col; j++){
			transposearr[j][i]=arr[i][j];
		}
	}
	
	printf("\nThe original matrix was: \n");
	for(int i = 0; i < row; i++){
		for(int j = 0; j < col; j++){
			printf("%d", arr[i][j]);
		}
		printf("\n");
	}
	
	printf("\n");
	printf("The transpose of the matrix is: \n");
	for(int i = 0; i < row; i++){
		for(int j = 0; j < col; j++){
			printf("%d", transposearr[i][j]);
		}
		printf("\n");
	}
}
