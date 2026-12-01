#include <stdio.h>
#include <string.h>

int counter = 1;
int step = 0;
int eachSide = 0;

void goDown(int *row, int *col) {
    (*row)++;
    counter++;
    step++;
}
void goUp(int *row, int *col) {
    (*row)--;
    counter++;
    step++;
}
void goLeft(int *row, int *col) {
    (*col)--;
    counter++;
    step++;
}
void goRight(int *row, int *col) {
    (*col)++;
    counter++;
    step++;
}

void collisionDetectionAndAutoForward(int n, int* pos[], int *arr) {
    static int direction = 'r'; //'r', 'l', 'u', 'd' -- must persist across calls，so use static.
    int row = *pos[0], col = *pos[1];

    //look at where the pointer would land if it kept going straight
    int nextRow = row, nextCol = col;
    if (direction == 'r') nextCol++;
    if (direction == 'l') nextCol--;
    if (direction == 'u') nextRow--;
    if (direction == 'd') nextRow++;

    //if that cell is off the board or already written, turn clockwise
    if (nextRow < 0 || nextRow >= n || nextCol < 0 || nextCol >= n ||
        arr[n * nextRow + nextCol] != 0) {
        if (direction == 'r') direction = 'd';
        else if (direction == 'd') direction = 'l';
        else if (direction == 'l') direction = 'u';
        else direction = 'r';
    }

    if (direction == 'r') goRight(pos[0], pos[1]);
    if (direction == 'l') goLeft(pos[0], pos[1]);
    if (direction == 'u') goUp(pos[0], pos[1]);
    if (direction == 'd') goDown(pos[0], pos[1]);
    arr[n * (*pos[0]) + *pos[1]] = counter;
}


int main() {
    int n;
    scanf("%d", &n);

    int helix[n][n];
    memset(helix, 0, sizeof helix); //needed so the pointer can tell which cells are taken
    helix[0][0] = 1;
    eachSide = n - 1;

    int rowIndex = 0, colIndex = 0;
    int *row = &rowIndex;
    int *col = &colIndex;
    int size = n;

    while (counter < n * n) {
        int* pos[] = {row, col};

        collisionDetectionAndAutoForward(n, pos, (int *)helix);
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            printf("%-5d", helix[i][j]);
        }
        printf("\n");
    }
}
