#include <stdio.h>
#include <pthread.h>
#include <stdlib.h>

void *thread_function(void *arg)
{
    int *value = (int *)malloc(sizeof(int));

    *value = 143;

    pthread_exit(value);
}

int main()
{
    pthread_t thread;

    int *result;

    pthread_create(&thread,NULL,thread_function,NULL);

    pthread_join(thread,(void **)&result);

    printf("Value returned from thread: %d\n",*result);

    free(result);

    return 0;
}