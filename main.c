#include <stdio.h>
#include <time.h>
#include <unistd.h>
#include <stdbool.h>

int main() {
    time_t rawtime = 0;
    struct tm *timeinfo = NULL;
    bool isRunning = true;

    printf("DIGITAL CLOCK\n");

    while (isRunning) {
        rawtime = time(NULL);
        timeinfo = localtime(&rawtime);

        if (timeinfo) {
            printf("\r%02d:%02d:%02d", timeinfo->tm_hour, timeinfo->tm_min, timeinfo->tm_sec);
            fflush(stdout);
        }

        sleep(1);
    }

    return 0;
}