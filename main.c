#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    int n;

    printf("Inserisci un numero intero N: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Errore!!! N deve essere un numero positivo");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        pid_t pid = fork();

        if (pid < 0) {
            printf("Errore!!!");
            return 1;
        }

        if (pid == 0) {
            printf("Processo figlio %d:\n", i);
            printf("PID = %d\n", getpid());
            printf("PPID = %d\n\n", getppid());
            exit(0);
        }
    }

    for (int i = 0; i < n; i++) {
        wait(NULL);
    }

    return 0;
}
