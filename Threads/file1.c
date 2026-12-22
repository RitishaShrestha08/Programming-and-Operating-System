
#include <stdio.h>
#include <pthread.h>

char log_buffer[50];
int log_index = 0;

void* write_log1(void* arg)
{
    for (int i = 0; i < 5; i++)
    {
        int index = log_index;
        log_buffer[index] = '1';
        log_index++;
    }
    return NULL;
}

void* write_log2(void* arg)
{
    for (int i = 0; i < 5; i++)
    {
        int index = log_index;
        log_buffer[index] = '2';
        log_index++;
    }
    return NULL;
}

void* write_log3(void* arg)
{
    for (int i = 0; i < 5; i++)
    {
        int index = log_index;
        log_buffer[index] = '3';
        log_index++;
    }
    return NULL;
}

int main()
{
    pthread_t t1, t2, t3;

    pthread_create(&t1, NULL, write_log1, NULL);
    pthread_create(&t2, NULL, write_log2, NULL);
    pthread_create(&t3, NULL, write_log3, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_join(t3, NULL);

    log_buffer[log_index] = '\0';

    printf("Log Buffer: %s\n", log_buffer);
    printf("Final Log Index: %d\n", log_index);

    return 0;
}
