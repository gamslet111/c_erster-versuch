#include <stdio.h>
#include <stdlib.h>
#include "console.h"

int main()
{
    initConsole();
    textcolor(RED);
    textbackground(GREEN);
    gotoxy(10,10);
    printf("Hello world!\n");
    getch();
    delay(3000);
    printf("das möchte ich lesen\n");
    getch();
    clrscr();
    printf("jetzt habe ich es gelöscht");
    getch();
    closeConsole();
    return 0;
}


