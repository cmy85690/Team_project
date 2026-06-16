#include <stdio.h>
#include <math.h>
#include <time.h>
#include <stdlib.h>
#include <conio.h>


// 속공> 강공> 카운터> 속공
// 
char P1Input() {
    char p1turn;
    printf("Player 1 입력  1: 속공 / 2: 강공 / 3: 카운터\n");
    p1turn = _getch();
    if (p1turn=='\n') return p1turn;
    return p1turn;
}

char P2Input() {
    char p2turn;
    printf("Player 2 입력  1: 속공 / 2: 강공 / 3: 카운터\n");
    p2turn = _getch();
    if (p2turn=='\n') return p2turn;
    return p2turn;
}

int Ran() {
    srand(time(NULL));

    return rand()%32;
}

void maingame() {

    while (1) {
        int p1, p2;
        p1 = P1Input(), p2 = P2Input(); 
        if(p1==27 || p2==27) {
            printf("나가기\n");
            return;
        }
        else if((p1-p2+3)%3==2) printf("Player 1승\n");
        else if((p1-p2+3)%3==1) printf("Player 2승\n");
        else printf("무승부");
        printf("\n");
    }
}
int main(int argc, char const *argv[])
{
    int menu; printf("메뉴입력"); scanf("%d",&menu);
    if(menu==0) maingame();

    return 0;
}