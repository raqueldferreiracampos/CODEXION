#include "pthread.h"
#include "stdio.h"


void *computation()
{
    printf("Comp\n");
    return NULL;
}

int main()
{
    pthread_t test1;

    pthread_create(&test1,  NULL, computation, NULL);

    pthread_join(test1, NULL);

    return 0;
}