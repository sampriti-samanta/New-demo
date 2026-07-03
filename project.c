#include <stdio.h>
#include <time.h>
#include <windows.h>

int main()
{
    int h, m, s;
    time_t now;
    struct tm *currentTime;

    while (1)
    {
        time(&now);
        currentTime = localtime(&now);

        h = currentTime->tm_hour;
        m = currentTime->tm_min;
        s = currentTime->tm_sec;

        system("cls");   // clear screen (Windows)
        printf("DIGITAL CLOCK\n");
        printf("%02d : %02d : %02d", h, m, s);

        Sleep(1000);     // 1 second delay
    }

    return 0;
}

