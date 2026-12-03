#include <stdio.h>
int main()
{
    int ti, minute, cooking;
    scanf("%d %d", &ti, &minute);
    scanf("%d", &cooking);
    minute = minute + ti*60 + cooking;
    ti = minute/60;
    minute = minute%60;
    ti = ti%24;
    printf("%d %d",ti, minute);
    return 0;
}