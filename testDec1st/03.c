#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int expand(char string[], int n) {
    for (int i = n - 1; i >= 0; --i) {
        string[2 * i] = string[i];
        string[2 * i + 1] = string[2 * i];
    }
    return 2 * n;
}

void reverse(char string[], int n) {
    for (int i = (n - 1) / 2; i >= 0; --i) {
        int temp = string[i];
        string[i] = string[n - 1 - i];
        string[n - 1 - i] = temp;
    }
}

int deletion(char string[], int n, int numToDel) {
    if (n / 2 <= numToDel) {
        for (int i = n / 2; i < n; ++i) {
            string[i - n / 2] = string[i];
        }
        return n - n / 2;
    }
    else {
        for (int i = n / 2 - numToDel; i < n - numToDel; ++i) {
            string[i] = string[i + numToDel];
        }
        return n - numToDel;
    }
}

int main() {
    
    char StringRaw[1000] = {0};
    char StringToOp[1000] = {0};
    int c;
    int len = 0;
    while ((c = getchar()) != '\n') {
        StringRaw[len] = c;
        len++;
    }

    while (1)
    {
        char buffer[16] = {0};
        int k;
        strcpy(StringToOp, StringRaw);
        scanf("%s", buffer);
        if (strcmp(buffer, "End") == 0)
            break;
        scanf("%d", &k);
        k--;
        int del = 0;
        for (int i = 0; buffer[i] != 0; ++i)
        {
            if (buffer[i] == 'L')
                len = expand(StringToOp, len);
            if (buffer[i] == 'R')
                reverse(StringToOp, len);
            if (buffer[i] == 'D')
                del = 1;
            if (del == 1 && buffer[i] > '0' && buffer[i] < '9')
            {
                len = deletion(StringToOp, len, buffer[i] - '0');
                del = 0;
            }
        }
        if (k < len) {
            printf("%c\n", StringToOp[k]);
        }
        else printf("NULL\n");
    }
}