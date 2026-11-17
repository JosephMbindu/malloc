#include <stdio.h>
#include <stdlib.h>

int main()

{
	int n;
	printf("Enter size of array\n");
	scanf("%d", &n);

	int *A =(int *)malloc(n*sizeof(int)); //Dynamically allocated array
	for(int i = 0; i < n; i++)
	{
		A[i] = i+1;
	}
	// free memory 
	free(A);
	A[2] = 6;
	for(int i = 0; i < n; i++)
	{
		printf("%d \n", A[i]);
	}
}


