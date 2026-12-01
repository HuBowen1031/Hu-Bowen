#include <stdio.h>

int main() {
    int c;
    while ((c = getchar()) != '\n') {
        if (c >= 'A' && c <= 'Z') {
            putchar((c - 'A' + 4) % 26 + 'A'); 
        }
        else if (c >= 'a' && c <= 'z') {
            putchar((c - 'a' + 4) % 26 + 'a'); 
        }
        else putchar(c);
    }
}