#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

void calculate_sum(int a, int b, int id) {
    printf("[Child Process %d] Math: %d + %d = %d\n",
           id, a, b, a + b);
}

int main(void) {
    printf("[Parent Process] Forking children to perform parallel calculations...\n");

    pid_t pid;

    pid = fork();
    if (pid == 0) {
        calculate_sum(10, 5, 1);
        return 0;
    }

    pid = fork();
    if (pid == 0) {
        calculate_sum(50, 25, 2);
        return 0;
    }

    pid = fork();
    if (pid == 0) {
        calculate_sum(100, 200, 3);
        return 0;
    }

    wait(NULL);
    wait(NULL);
    wait(NULL);

    printf("[Parent Process] All children finished their work. Exiting.\n");

    return 0;
}