#include <stdio.h>


void drawBoard();
int checkWin();
void resetBoard();
void markBoard(int choice, char mark);


char board[10] = {'0','1','2','3','4','5','6','7','8','9'};

int main() {
    int player = 1, choice, status = -1;
    char mark;

    resetBoard();

    do {
        drawBoard();
        player = (player % 2) ? 1 : 2;
        mark = (player == 1) ? 'X' : 'O';

        printf("Player %d (%c), enter your choice (1-9): ", player, mark);
        scanf("%d", &choice);

  
        if (choice >= 1 && choice <= 9 && board[choice] == '0' + choice) {
            markBoard(choice, mark);
            status = checkWin();
            player++;
        } else {
            printf("Invalid move! Try again.\n");
            getchar();
        }
    } while (status == -1);

    drawBoard();

    if (status == 1)
        printf("==> Player %d wins!\n", --player);
    else
        printf("==> It's a draw!\n");

    return 0;
}

void drawBoard() {
    printf("\n\n");
    printf(" %c | %c | %c\n", board[1], board[2], board[3]);
    printf("---|---|---\n");
    printf(" %c | %c | %c\n", board[4], board[5], board[6]);
    printf("---|---|---\n");
    printf(" %c | %c | %c\n", board[7], board[8], board[9]);
    printf("\n\n");
}

void markBoard(int choice, char mark) {
    board[choice] = mark;
}

int checkWin() {
  
    int wins[8][3] = {
        {1,2,3}, {4,5,6}, {7,8,9},  
        {1,4,7}, {2,5,8}, {3,6,9},  
        {1,5,9}, {3,5,7}            
    };

    for (int i = 0; i < 8; i++) {
        if (board[wins[i][0]] == board[wins[i][1]] &&
            board[wins[i][1]] == board[wins[i][2]]) {
            return 1;
        }
    }

    for (int i = 1; i <= 9; i++) {
        if (board[i] == '0' + i)
            return -1;
    }

    return 0; 
}

void resetBoard() {
    for (int i = 1; i <= 9; i++)
        board[i] = '0'+  i;
}
