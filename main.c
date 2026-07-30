#include <stdio.h>
#include <windows.h>
#include <time.h>
#include <unistd.h>
#include <conio.h>
#define C4 262
#define D4 294
#define E4 330
#define F4 349
#define G4 392
#define A4 440
#define B4 494
#define C5 523
#define FAST 100
#define MID 400
#define SLOW 500
void play(int ptime,int rhythm){
     int random,randomrytm;
     ptime=ptime*1000;
     int notes[]={C4,D4,E4,F4,G4,A4,B4,C5};
     while(ptime>0){
        random=rand() % 8 + 0;
        randomrytm=rand() % 300 + 0;
        Beep(notes[random],rhythm+randomrytm);
        ptime=ptime-(rhythm + randomrytm);
        printf("%d \n",ptime);
        sleep(0.2);
    }
}
void printmenu(){
 printf("\n");
printf("+------------------------------------------+\n");
printf("|                                          |\n");
printf("|              MAIN MENU                   |\n");
printf("|                                          |\n");
printf("+------------------------------------------+\n");
printf("\n");

printf("  +--------------------------------------+\n");
printf("  | 1. GENERATE MUSIC                    |\n");
printf("  +--------------------------------------+\n");
printf("  | 0. EXIT                              |\n");
printf("  +--------------------------------------+\n");
printf("\n");

        printf(" :> ");
}
int main()
{
    srand(time(NULL));
    SetConsoleTitle("MUSIC GENERATOR");
    char choose,ch2;
    int seconds;
    while(choose!='0'){
        system("cls");
        printmenu();
        choose=_getch();
        if (choose=='1'){
            system("cls");
            printf("Enter length in seconds:");
            scanf("%d", &seconds);
            printf("\n Choose rhythm:\n");
            printf("1 fast\n");
            printf("2 mid\n");
            printf("3 slow\n");
            ch2=_getch();
            system("cls");
            if (ch2=='1'){
                play(seconds,FAST);
            }
            else if (ch2=='2'){
                play(seconds,MID);
            }
            else if (ch2=='3'){
                play(seconds,SLOW);
            }
        }
    }
    return 0;
}
