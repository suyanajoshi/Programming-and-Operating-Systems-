#include <stdio.h>
#include <unistd.h>

int main() {
    printf("Process started! PID: %d\n", getpid());

    fork();  // First fork
    fork();  // Second fork

    printf("Hello! My PID is: %d\n", getpid());

    return 0;
}


