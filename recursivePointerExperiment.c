#include <stdio.h>
#include <stdlib.h>
void recursive(int n)
{
    int *p = (int*)malloc(10);
    printf("%d\t", n);
    printf("local n : %08x\t", &n);
    printf("malloc  : %08x\n", p);
    if (n < 10) 
        recursive(n+1);
    free(p);
}

int main(){
    recursive(0);
}
