#include<conio.h>
#include<windows.h>
#include<winuser.h>

//sobe o cursor para o inicio do programa
void cursorxy(int x, int y)
{
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),(COORD)
    {
        x,y
    });
}
