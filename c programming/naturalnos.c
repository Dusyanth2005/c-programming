//Program to print natural numbers upto N
#include <stdio.h>
int main(){
	int n;
	scanf("%d", &n);
	printf("\n");
	//prints in reverse direction
	for (int i = n; i>=1; i--){
		printf("%d ", i);
	}
	return 0;
}
