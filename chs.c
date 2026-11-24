#include <stdio.h>
#include <memory.h>
int main(){
    char str[]="你好\x0";     
    int i=0;
    unsigned char ch = str[i];
    while(ch!=0){
        printf("ch = %02x\n", ch);
        ch = str[++i];
    }
    i = 0;    
    ch = str[i];
    while(ch!=0){
        printf("%c ", ch);
        ch = str[++i];
    }
    printf("\n");
    return 0;
}

