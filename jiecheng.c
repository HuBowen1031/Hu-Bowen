#include<stdio.h>
unsigned long long int f(int n){
    if(n<=1){
        return 1;
    }
    else{
        return n*f(n-1);
    }
}
int main(){
    int n;
    while((scanf("%d",&n)) != EOF){
        unsigned long long int m = f(n);
        printf("%lld\n",m);
    }
    return 0;
}