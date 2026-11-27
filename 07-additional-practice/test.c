#include<stdio.h>
#include<termios.h>
#include<unistd.h> //tunning 
#include<stdbool.h>

int getch()
{
    struct termios oldt, newt;
    int ch = 0;
    tcgetattr(STDIN_FILENO, &oldt);
    newt = oldt;

    newt.c_lflag &= ~(ICANON | ECHO);

    tcsetattr(STDIN_FILENO, TCSANOW, &newt);
    ch = getchar();
    tcsetattr(STDIN_FILENO, TCSANOW, &oldt);
    return ch;
}

int main()
{
    while(true)
    {
        int ch = getch();
    switch(ch)
    {
        case 'W':
        case 'w':
            printf("%s\n", "moving a up field");
            break;
        case 'S':
        case 's':   
            printf("%s\n", "moving a down field");
            break;
        case 'A':
        case 'a':
            printf("%s\n", "moving a left field");
            break;
        case 'D':
        case 'd':
            printf("%s\n", "moving a right field");
            break;
        default:
            printf("%s\n", "Invalid input");
            break;
    }
}
    return 0;
}