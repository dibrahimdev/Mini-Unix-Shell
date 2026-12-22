#include <stdio.h>
#include <stdlib.h>

int main(){
    // Declaring the variables getline needs
    char * start = NULL; // this is where the value is stored
    size_t start_capacity = 0;
    ssize_t return_value;

    while(1){
        printf("minishell> ");
        fflush(stdout);

        return_value = getline(&start, &start_capacity, stdin);
        if(return_value == -1){
            break;
        }
        printf("%s", start);
    }
    printf("\n");
    free(start); // i am freeing the buffer so the memory can be used again
    return 0;
}