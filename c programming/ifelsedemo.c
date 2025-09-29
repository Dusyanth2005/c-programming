//Program to check the numbe is +ve, -ve or zero
#include <stdio.h>

int main(){
	int x;
	scanf("%d", &x);
		if ( x > 0 )
		printf("+ve");
	else if (x < 0)
		printf("-ve");
	else
		printf("Zero");

	return 0;
}
