#include <stdio.h>
#include <string.h>

#define MAXNUM 100   

/*本题和oj#1134题高度相似，故基于上次提交修改。*/
struct student {
    long long int id;
    char name[50];
    int scores[3];
};

int inputScore(struct student *s, int maxnum) {
    int count = 0;
    int i, j;

    if (scanf("%d", &count) != 1) {
        return 0;
    }
    if (count > maxnum) {
        count = maxnum;          /* 不允许超出 maxnum */
    }
    if (count < 0) {
        count = 0;
    }

    for (i = 0; i < count; ++i) {
        if (scanf("%lld", &s[i].id) != 1) return i;
        if (scanf("%49s", s[i].name) != 1) return i;   
        for (j = 0; j < 3; ++j) {
            if (scanf("%d", &s[i].scores[j]) != 1) return i;  
        }
    }
    return count;
}


void sortScore(struct student *s, int n) { 
    int i, j;
    int swapped;
    struct student temp;

    for (i = 0; i < n - 1; ++i) {
        swapped = 0;
        for (j = n - 1; j > i; --j) {
            if (strcmp(s[j].name, s[j - 1].name) > 0) { /* 从大到小 */
                temp = s[j];
                s[j] = s[j - 1];
                s[j - 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped) break;
    }
}


int binarySearch(struct student *s, int n, const char *name) {
    int left = 0, right = n - 1;

    while (left <= right) {
        int middle = left + (right - left) / 2;
        int cmp = strcmp(s[middle].name, name);

        if (cmp > 0) {
            left = middle + 1;
        } else if (cmp < 0) {
            right = middle - 1;
        } else {
            return middle;
        }
    }
    return -1;
}

void printScore(struct student *s) { //why this be confusing? For the *s here is a struct pointer, whereas the previous *s means &stuList[0]
    printf("%s,%lld,%d,%d,%d,%d\n",
           s->name,
           s->id,
           s->scores[0], s->scores[1], s->scores[2],
           (s->scores[0] + s->scores[1] + s->scores[2]) / 3);
}

int main(void) {
    struct student stuList[MAXNUM];
    char stuToFind[50];
    int n;
    int indexOfStuToFind;

    n = inputScore(stuList, MAXNUM);
    if (n <= 0) {
        printf("no student\n");
        return 0;
    }

    sortScore(stuList, n);

    if (scanf("%49s", stuToFind) != 1) {
        return 0;
    }

    indexOfStuToFind = binarySearch(stuList, n, stuToFind);
    if (indexOfStuToFind < 0) {
        printf("NOT FOUND\n");
    } else {
        printScore(&stuList[indexOfStuToFind]);
    }

    return 0;
}