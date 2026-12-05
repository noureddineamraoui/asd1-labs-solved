#include <stdio.h>

int main(){
	// 1. static size
	// 2. values of same type
	// 3. first element index 0
	// 4. fill and display one by one
	int n;
	printf("Enter the size of the array");
	scanf("%d", &n);
	int array[n];
	
	// 1. filling
	for(int i=0; i<=n-1; i++){
		printf("Enter a number");
		scanf("%f", &array[i]);
	}
	
}