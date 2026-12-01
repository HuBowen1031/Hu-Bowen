#include <stdio.h>
#include <string.h>

void create_suffix(char* rawStr, char (*suffixTable)[100]) {
    int n = strlen(rawStr);
    for (int i = 0; i < n; ++i) {
        strcpy(suffixTable[i], &rawStr[i]);
    }
}

int main() {
    char rawStr[100];
    scanf("%99s", &rawStr);
    char suffix[100][100];
    create_suffix(rawStr, suffix);

    int n = strlen(rawStr);
    for (int i = 0; i < n; ++i) {
        for (int j = n - 1; j > i; --j) {
            if (strcmp(suffix[j], suffix[j - 1]) < 0) {
                char temp[100];
                strcpy(temp, suffix[j - 1]);
                strcpy(suffix[j - 1], suffix[j]);
                strcpy(suffix[j], temp);
            }
        }
    }

    for (int i = 0; i < n; ++i) {
        printf("%s\n", suffix[i]);
    }
}