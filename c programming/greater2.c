//Program to find greatest of two values
#include <stdio.h>
int main(){
	double x, y;
	scanf("%lf %lf", &x, &y);
	printf("%g is greater", x > y ? x: y);
	return 0;
}
