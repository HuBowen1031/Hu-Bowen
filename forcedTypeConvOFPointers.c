#include <stdio.h>

int main(){
	int a = 1;
	float *pa = (float *)&a;
	printf("a(int)   = %d\n", a);
	printf("a(float) = %f\n", *pa);
	
	
	float b = 1.0;
	int *pb = (int *)&b;
	printf("b(float) = %f\n", b);
	printf("b(int)   = %d\n", *pb);    
	
	return 0;
}
