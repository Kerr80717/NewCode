/**
 * @brief Main function to demonstrate memory allocation, string copy, and freeing.
 *
 * This function demonstrates the usage of malloc, strcpy, and free functions in C.
 * It allocates memory for a string, copies a given string into the allocated memory,
 * prints the original string, and then frees the allocated memory.
 *
 * @return 0 if the program runs successfully, 1 if malloc fails.
 */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    char buf[] = "hello world";
    char data[] = ".com";

    // Allocate memory for a string and copy the given string into it.
    char *str = (char*)malloc(sizeof(char)*strlen(buf));
    if(str == NULL){
        printf("malloc failure\n");
        return 1;
    }
    strcpy(str,"My String");
    printf("Original String: %s, Adress: %u\n", str,str);
    
    // Reallocate memory for the string and append the given data.
    str = (char *)realloc(str,sizeof(char)*strlen(str)+5);
    if(str == NULL){
        printf("realloc failure\n");
        free(str);
        return 1;
    }
    strcat(str,data);   //字符串拼接
    printf("Modified String: %s, Adress: %u\n", str,str);
    free(str);
    return 0;
}
